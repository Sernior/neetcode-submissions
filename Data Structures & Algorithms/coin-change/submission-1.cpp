class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        size_t n = coins.size();
        vector<int> dp(amount + 1, 0);
        dp[0] = 0;
        vector<int> validCoins;
        validCoins.reserve(n);
        for (int i = 1; i < amount + 1; ++i) {
            // for each coin I have to check those that can bring me here.
            for (auto c : coins){
                if (i - c >= 0 && dp[i - c] != -1) validCoins.push_back(c);
            }
            if (validCoins.empty()) {
                dp[i] = -1;
                continue;
            }
            // we need the minimum coins that get us here;
            int minCoin = numeric_limits<int>::max();
            for (auto vc : validCoins) {
                minCoin = min(minCoin, dp[i - vc]);
            }
            dp[i] = minCoin + 1;
            validCoins.clear();
        }
        return dp[amount];
    }
};
