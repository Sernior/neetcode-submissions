class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ret;
        vector<int> candidate;
        std::unordered_set<int> uniqueIntegers;
        permute_rec(nums, ret, candidate, uniqueIntegers);
        return ret;
    }
private:

    void permute_rec(vector<int>& nums, vector<vector<int>>& ret, vector<int>& c, std::unordered_set<int>& u) {
        if (c.size() == nums.size())ret.push_back(c);
        //if (start >= nums.size())return;
        for (size_t i = 0; i < nums.size(); ++i) {
            if (u.contains(nums[i]))continue;
            c.push_back(nums[i]);
            u.insert(nums[i]);
            permute_rec(nums, ret, c, u);
            c.pop_back();
            u.erase(nums[i]);
        }
    }
};
