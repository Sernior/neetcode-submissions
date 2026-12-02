class Solution {
struct Hash {
    std::size_t operator()(std::vector<int> const& vec) const {
        std::size_t seed = vec.size();
        for(auto i : vec) {
            seed ^= i + 0x9e3779b9 + (seed << 6) + (seed >> 2);
        }
        return seed;
    }
};

public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        unordered_set<vector<int>, Hash> ret;
        ranges::sort(nums);
        vector<int> candidate;
        sub2_rec(nums, ret, candidate, 0);
        return vector<vector<int>>(ret.begin(), ret.end());
    }

private:

    void sub2_rec(vector<int> const& nums, unordered_set<vector<int>, Hash>& ret, vector<int>& c, int start) {
        ret.insert(c);
        if (start >= nums.size()) {
            return;
        }
        for(size_t i = start; i < nums.size(); ++i){
            c.push_back(nums[i]);
            sub2_rec(nums, ret, c, i + 1);
            c.pop_back();
        }
    }
};
