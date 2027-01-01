class Solution {
public:
    static constexpr int P = 0; // I own and can sell
    static constexpr int N = 1; // I do not own and can buy
    int maxProfit(vector<int>& prices) {
        ptrdiff_t n = ssize(prices);
        vector<vector<int>> dp(n + 1, vector<int>(2, 0));
        dp[0][P] = INT_MIN;
        for (ptrdiff_t i = 1; i <= n; ++i) {
            int buy = (i - 2 > 0 ? dp[i - 2][N] : dp[0][N]) - prices[i - 1];
            dp[i][P] = max(dp[i - 1][P], buy);
            int sell = dp[i - 1][P] + prices[i - 1];
            dp[i][N] = max(dp[i - 1][N], sell);
        }
        return dp[n][N];
    }
};
