class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        ptrdiff_t n = ssize(text1) + 1;
        ptrdiff_t m = ssize(text2) + 1;
        vector<vector<int>> dp(n, vector<int>(m, 0));
        for (ptrdiff_t i = 1; i < n; ++i) {
            for (ptrdiff_t j = 1; j < m; ++j) {
                if (text1[i - 1] == text2[j - 1]) {
                    dp[i][j] = dp[i - 1][j - 1] + 1;
                }
                else {
                    dp[i][j] = max(dp[i - 1][j],dp[i][j - 1]);
                }
            }
        }
        return dp[n - 1][m - 1];
    }
};
