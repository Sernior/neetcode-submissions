class Solution {
public:
    int rob(vector<int>& nums) {
        size_t n = nums.size();
        if (n == 1) return nums[0];
        if (n == 2) return max(nums[0], nums[1]);
        vector<int> dp(n + 2, 0);
        dp[0] = 0; // you have not any money up to this point and you are robbing house 0
        dp[1] = 0; // you have not any money up to this point and you are robbing house 1
        dp[2] = dp[0] + nums[0]; // if you are here you can only have stolen from 0;
        //dp[2] = max(dp[0] + nums[0], dp[1] + nums[1]);
        // if each dp[i] represents the amount of money stolen up to this point this is correct?
        for (size_t i = 3; i <= n + 1; ++i) {
            dp[i] = max(dp[i-2] + nums[i-2], dp[i-3] + nums[i-3]);
        }
        return dp[n + 1];
    }
};
