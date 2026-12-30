class Solution {
public:
    int uniquePaths(int n, int m) {
        vector<vector<int>> dp(n, vector<int>(m, 1));
        auto inBound = [&](int i, int j) -> bool {
            return i >= 0 && i < n && j >= 0 && j < m;
        };
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (inBound(i - 1, j - 1)) {
                    dp[i][j] = dp[i-1][j] + dp[i][j-1];
                    continue;
                }
                if (inBound(0, j - 1)) {
                    dp[i][j] = dp[i][j-1];
                    continue;
                }
                if (inBound(i - 1, 0)) {
                    dp[i][j] = dp[i-1][j];
                    continue;
                }
            }
        }
        return dp[n - 1][m - 1];
    }

};
