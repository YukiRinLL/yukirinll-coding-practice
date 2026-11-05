// Nowcoder contest 1089
// Problem index: J
// Problem ID: 16670
// Submission: 41294545
// User/team: 我起了一下wa了有什么好说的
// Verdict: 答案正确
dp[l][r] = max(dp[l][r], dp[l][k] + dp[k][r] + a[l] * a[k] * a[r]);
