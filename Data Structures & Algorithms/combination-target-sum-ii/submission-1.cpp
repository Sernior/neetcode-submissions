class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ret;
        vector<int> c;
        std::ranges::sort(candidates);
        combinationSum2_rec(candidates, target, ret, c, 0);
        return ret;
    }
private:
    void combinationSum2_rec(vector<int> const& nums, int target, vector<vector<int>>& ret, vector<int>& c, int start) {
        uint64_t m{};
        if (ranges::fold_left(c,0,plus{}) == target)ret.push_back(c);
        if (start >= nums.size())return;
        if (ranges::fold_left(c,0,plus{}) > target)return;
        for (size_t i = start; i < nums.size(); ++i) {
            if (i > start && nums[i] == nums[i - 1]) continue;
            c.push_back(nums[i]);
            m |= 1ull << nums[i];
            combinationSum2_rec(nums, target, ret, c, i + 1);
            c.pop_back();
        }
    }
};
