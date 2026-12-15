class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        size_t n = cost.size();
        std::vector<int> dp(n + 1, 0);
        dp[0] = 0; // you didn`t pay anything here you are just in the ground
        dp[1] = 0; // the only way you are here if you payed the cost at the ground
        for (size_t i = 2; i <= n; ++i) {
            dp[i] = min(dp[i - 1] + cost[i - 1], dp[i - 2] + cost[i - 2]);
        }
        return dp[n];
    }
};
