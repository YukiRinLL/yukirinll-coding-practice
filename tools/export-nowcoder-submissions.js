const fs = require('fs');
const path = require('path');
const readline = require('readline');
const { chromium } = require('playwright');

const PROJECT_ROOT = path.resolve(__dirname, '..');
const UID = '78904137';
const USERNAME = 'YukiRinLL';
const TEAM_NAME = '我起了一下wa了有什么好说的';
const ARCHIVE_ROOT = path.join(PROJECT_ROOT, 'code', 'Archive');
const PROFILE_URL = `https://ac.nowcoder.com/acm/contest/profile/${UID}`;

// These are the contests currently listed on the public profile. The script also
// accepts extra IDs through NOWCODER_CONTEST_IDS when the profile changes.
const PROFILE_CONTEST_IDS = [
  1126, 1116, 1107, 1113, 1089, 1082, 1081, 1077,
  1072, 1071, 1069, 997, 895, 625, 317, 358,
];

function ask(question) {
  const rl = readline.createInterface({ input: process.stdin, output: process.stdout });
  return new Promise((resolve) => rl.question(question, (answer) => {
    rl.close();
    resolve(answer);
  }));
}

function safeName(value) {
  return value.replace(/[<>:"/\\|?*]/g, '-').replace(/[. ]+$/g, '').trim() || 'unknown';
}

function statusText(value) {
  return String(value || '').replace(/\s+/g, ' ').trim();
}

async function getJson(page, url) {
  return page.evaluate(async (target) => {
    const response = await fetch(target, { credentials: 'same-origin' });
    return response.json();
  }, url);
}

async function getStatuses(page, contestId, searchUserName) {
  const all = [];
  for (let pageNumber = 1; ; pageNumber++) {
    const params = new URLSearchParams({
      id: String(contestId),
      page: String(pageNumber),
      pageSize: '20',
      searchUserName,
    });
    const result = await getJson(
      page,
      `https://ac.nowcoder.com/acm-heavy/acm/contest/status-list?${params}`,
    );
    if (result.code !== 0) throw new Error(`status-list failed for contest ${contestId}: ${result.msg}`);
    const data = result.data || {};
    all.push(...(data.data || []));
    if (pageNumber >= (data.basicInfo?.pageCount || 0)) return all;
  }
}

async function extractSource(page) {
  await page.waitForLoadState('networkidle', { timeout: 15000 }).catch(() => {});
  await page.waitForTimeout(1000);
  const candidates = await page.locator(
    'pre, code, textarea, .CodeMirror-code, .view-submission-code, .ace_text-layer, .monaco-editor, [class*="code-content"], [class*="source-code"]',
  ).allTextContents();
  return candidates
    .map((text) => text.trim())
    .filter((text) => text.length > 20 && !/登录|注册|页面找不到|题目链接错误/.test(text))
    .sort((a, b) => b.length - a.length)[0] || null;
}

function findCode(value) {
  if (typeof value === 'string') {
    const text = value.trim();
    if (text.length > 40 && (text.includes('#include') || text.includes('public class') || text.includes('def '))) {
      return text;
    }
    return null;
  }
  if (!value || typeof value !== 'object') return null;
  for (const child of Object.values(value)) {
    const code = findCode(child);
    if (code) return code;
  }
  return null;
}

async function main() {
  fs.mkdirSync(ARCHIVE_ROOT, { recursive: true });
  const extraIds = (process.env.NOWCODER_CONTEST_IDS || '')
    .split(',').map((value) => Number(value.trim())).filter(Boolean);
  const contestIds = [...new Set([...PROFILE_CONTEST_IDS, ...extraIds])];
  const browser = await chromium.launch({ headless: false });
  const context = await browser.newContext();
  const page = await context.newPage();

  try {
    await page.goto(PROFILE_URL, { waitUntil: 'domcontentloaded' });
    await ask('请在打开的浏览器中手动登录牛客，完成后回到这里按回车继续: ');
    const loginCheck = await page.evaluate(() => ({
      url: location.href,
      loggedIn: !document.querySelector('a[href*="/login"]'),
    }));
    if (!loginCheck.loggedIn) {
      throw new Error(`登录状态未确认，当前页面仍显示登录入口: ${loginCheck.url}`);
    }

    const submissions = new Map();
    for (const contestId of contestIds) {
      for (const identity of [USERNAME, TEAM_NAME]) {
        const statuses = await getStatuses(page, contestId, identity);
        for (const status of statuses) {
          submissions.set(String(status.submissionId), { ...status, contestId, identity });
        }
      }
      console.log(`contest ${contestId}: ${[...submissions.values()].filter((item) => item.contestId === contestId).length} submissions`);
    }

    const report = [];
    for (const submission of submissions.values()) {
      const url = `https://ac.nowcoder.com/acm/contest/view-submission?submissionId=${submission.submissionId}&returnHomeType=1&uid=${UID}`;
      const responseBodies = [];
      const onResponse = async (response) => {
        const responseUrl = response.url();
        if (!/submission|score|source|code/i.test(responseUrl)) return;
        const contentType = response.headers()['content-type'] || '';
        if (!contentType.includes('json') && !contentType.includes('text')) return;
        try {
          responseBodies.push({ url: responseUrl, body: await response.text() });
        } catch {
          // Ignore responses that are no longer available.
        }
      };
      page.on('response', onResponse);
      await page.goto(url, { waitUntil: 'domcontentloaded' });
      let source = await extractSource(page);
      if (!source) {
        for (const response of responseBodies) {
          try {
            source = findCode(JSON.parse(response.body));
          } catch {
            source = findCode(response.body);
          }
          if (source) break;
        }
      }
      page.off('response', onResponse);
      if (!source) {
        const diagnostic = {
          ...submission,
          source: 'not-extracted',
          url,
          finalUrl: page.url(),
          title: await page.title(),
          responseUrls: responseBodies.map((response) => response.url),
        };
        report.push(diagnostic);
        console.log(`SKIP ${submission.submissionId}: source not found (${diagnostic.finalUrl})`);
        continue;
      }

      const contestName = `Nowcoder Contest ${submission.contestId}`;
      const extension = /(^|\n)\s*(import java|public class|class Main\b)/.test(source) ? 'java' :
        /(^|\n)\s*(def |from |import )/.test(source) && !source.includes('#include') ? 'py' : 'cpp';
      const filename = `${submission.index} - submission-${submission.submissionId}.${extension}`;
      const directory = path.join(ARCHIVE_ROOT, safeName(contestName));
      fs.mkdirSync(directory, { recursive: true });
      const header = [
        `// Nowcoder contest ${submission.contestId}`,
        `// Problem index: ${submission.index}`,
        `// Problem ID: ${submission.problemId}`,
        `// Submission: ${submission.submissionId}`,
        `// User/team: ${submission.userName}`,
        `// Verdict: ${statusText(submission.statusMessage)}`,
        '',
      ].join('\n');
      fs.writeFileSync(path.join(directory, safeName(filename)), `${header}${source}\n`);
      report.push({ ...submission, source: 'extracted', url });
      console.log(`OK   ${submission.submissionId}: ${filename}`);
    }

    fs.writeFileSync(
      path.join(ARCHIVE_ROOT, 'nowcoder-export-report.json'),
      `${JSON.stringify(report, null, 2)}\n`,
    );
    console.log(`Finished: ${report.length} unique submissions; report written to code/Archive/nowcoder-export-report.json`);
  } finally {
    await browser.close();
  }
}

main().catch((error) => {
  console.error(error.stack || error);
  process.exitCode = 1;
});
