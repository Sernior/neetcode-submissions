class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ret;
        ranges::sort(nums);
        vector<int> candidate;
        sub2_rec(nums, ret, candidate, 0);
        return ret;
    }

private:

    void sub2_rec(vector<int> const& nums, vector<vector<int>>& ret, vector<int>& c, int start) {
        ret.push_back(c);
        if (start >= nums.size()) {
            return;
        }
        for(size_t i = start; i < nums.size(); ++i){
            if(i > start && nums[i] == nums[i - 1])continue;
            c.push_back(nums[i]);
            sub2_rec(nums, ret, c, i + 1);
            c.pop_back();
        }
    }
};
