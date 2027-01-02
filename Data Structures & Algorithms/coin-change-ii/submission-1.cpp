class Solution {
public:
    int change(int amount, vector<int>& coins) {
        ptrdiff_t c = ssize(coins);
        vector<vector<unsigned>> dp(amount + 1, vector<unsigned>(c + 1, 0)); // dp[amount][coin]
        auto inBound = [&](ptrdiff_t i){
            return i >= 0;
        };
        for (auto& i : dp[0]) i = 1;
        for (ptrdiff_t i = 0; i <= amount; ++i) {
            for (ptrdiff_t j = 1; j <= c; ++j) {
                if (!inBound(i - coins[j - 1])) {
                    dp[i][j] = dp[i][j - 1];
                    continue;
                }
                dp[i][j] = dp[i - coins[j - 1]][j] + dp[i][j - 1];
            }
        }

        return dp[amount][c];
    }
};
// given a specific amount and a coin the next if a cell is the numer of distinct combinations then
// assuming amount - coins[coin] is in bounds
// dp[amount][coin] = dp[amount - coins[coin]][coin]