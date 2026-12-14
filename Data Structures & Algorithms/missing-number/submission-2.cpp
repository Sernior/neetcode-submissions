class Solution {
public:
    int missingNumber(vector<int>& nums) {
        uint32_t r{};
        uint32_t n = nums.size();
        for (uint32_t num : nums){
            r += num;
            n = max(num, n);
        }
        return static_cast<int>(n*(n+1)/2) - r;
    }
};
