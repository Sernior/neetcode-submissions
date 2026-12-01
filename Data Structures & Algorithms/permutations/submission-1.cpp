class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ret;
        ranges::sort(nums);
        ret.push_back(nums);
        while (std::next_permutation(nums.begin(), nums.end())) {
            ret.push_back(nums);
        }
        return ret;
    }
};
