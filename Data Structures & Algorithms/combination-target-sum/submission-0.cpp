class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> ret{};
        vector<int> c{};
        combSum_rec(nums, target, ret, c, 0);
        return ret;
    }

private:
    void combSum_rec(vector<int> const& nums, int target, vector<vector<int>>& ret, vector<int>& c, int start) {
        if (ranges::fold_left(c,0,plus{}) == target)ret.push_back(c);
        if (start >= nums.size())return;
        if (ranges::fold_left(c,0,plus{}) > target)return;
        for (size_t i = start; i < nums.size(); ++i) {
            c.push_back(nums[i]);
            combSum_rec(nums, target, ret, c, i);
            c.pop_back();
        }
    }
};
