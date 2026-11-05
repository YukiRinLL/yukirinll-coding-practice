// Nowcoder contest 1071
// Problem index: A
// Problem ID: 16751
// Submission: 41042691
// User/team: 我起了一下wa了有什么好说的
// Verdict: 答案正确
dp[i][j] = max(dp[i][j], dp[k][j - 1] * calc(k + 1,i));
