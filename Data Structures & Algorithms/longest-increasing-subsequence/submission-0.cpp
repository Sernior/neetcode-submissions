class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        ptrdiff_t n = ssize(nums);
        vector<int> dp(n, 0);
        dp[0] = 1;

        // for each j < i I must find the greatest of the dp[j]
        // such that nums[j] < nums[i]
        auto findGreatestSubsequence = [&](ptrdiff_t i) -> int {
            int res{0};
            for (ptrdiff_t j = 0; j < i; ++j) {
                if (nums[j] < nums[i]) {
                    res = res < dp[j] ? dp[j] : res;
                }
            }
            return res;
        };

        for (ptrdiff_t i = 1; i < n; ++i) {
            dp[i] = findGreatestSubsequence(i) + 1;
        }

        return ranges::max(dp);
    }
};
