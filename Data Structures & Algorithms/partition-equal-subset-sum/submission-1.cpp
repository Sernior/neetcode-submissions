class Solution {
public:
    bool canPartition(vector<int>& nums) {
        unordered_set<int> sub; // the possible sums for 1 of the two subsets
        int sum{};
        sub.insert(sum);
        for (int num : nums) {
            sum += num;
            auto oldSub = sub;
            for (int subSum : oldSub) {
                sub.insert(num + subSum);
            }
        }
        return sum % 2 == 0 ? sub.contains(static_cast<int>(sum/2)) : false;
    }
};
