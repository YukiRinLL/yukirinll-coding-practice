// Nowcoder contest 1081
// Problem index: I
// Problem ID: 24856
// Submission: 41202096
// User/team: 我起了一下wa了有什么好说的
// Verdict: 答案正确
(i >= 2 * j - 1) dp[i][j] = max(dp[i][j], sum[i] - dp[i - (2 * j - 1)][2 * j - 1]);
