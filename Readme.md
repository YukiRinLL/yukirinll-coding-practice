
## Export Nowcoder Submissions

Install the local Playwright dependency and run the exporter:

```powershell
npm install
npx playwright install chromium
npm run export:nowcoder
```

The script opens a separate browser context. Log in to Nowcoder manually in that window, then press Enter in the terminal. It does not read the existing Edge profile, cookies, or tokens. Submission metadata is queried for both `YukiRinLL` and the team `我起了一下wa了有什么好说的`; extracted source files are written under `code/Archive`.
