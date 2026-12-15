class Solution {
public:
    int rob(vector<int>& nums) {
        size_t n = nums.size();
        if (n <= 3) return ranges::max(nums);
        vector<int> dpf(n + 1, 0);
        vector<int> dpl(n, 0);
        dpf[0] = 0; // we steal from the first house
        dpl[0] = nums[n - 1]; // we stole from the last house
        dpf[1] = nums[0]; // we stole from first and skipped first
        dpl[1] = dpl[0]; // we stole from last and second
        for(size_t i = 2; i < n; ++i) {
            dpf[i] = max(dpf[i - 1], dpf[i - 2] + nums[i - 1]);
            if (i == n - 1) continue;
            dpl[i] = max(dpl[i - 1], dpl[i - 2] + nums[i - 1]);
        }
        return max(dpf[n-1], dpl[n-2]);
    }
};
