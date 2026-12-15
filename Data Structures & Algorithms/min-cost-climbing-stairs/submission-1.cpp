class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        size_t n = cost.size();
        std::vector<int> dp(n + 1, 0);
        dp[0] = 0; // you didn`t pay anything here you are just in the ground
        dp[1] = 0; // You may choose to start at the index 0 or the index 1 floor
        for (size_t i = 2; i <= n; ++i) {
            dp[i] = min(dp[i - 1] + cost[i - 1], dp[i - 2] + cost[i - 2]);
        }
        return dp[n];
    }
};
