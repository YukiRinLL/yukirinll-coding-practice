// Nowcoder contest 1072
// Problem index: A
// Problem ID: 16759
// Submission: 41092762
// User/team: 我起了一下wa了有什么好说的
// Verdict: 答案正确
dp[i][j][k][l] = max(max(dp[i - 1][j][k - 1][l], dp[i - 1][j][k][l - 1]), max(dp[i][j - 1][k - 1][l],dp[i][j - 1][k][l - 1])) + mp[i][j] + mp[k][l];
