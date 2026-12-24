class Solution {
public:
    int maxProduct(vector<int>& nums) {
        ptrdiff_t n = ssize(nums);
        int res = nums[0];

        auto product = [&](ptrdiff_t l, ptrdiff_t r) {
            return ranges::fold_left(nums.begin() + l, nums.begin() + r, 1, multiplies{});
        };

        auto evaluateCandidate = [&](ptrdiff_t l, ptrdiff_t r) {
            if (l == r) return;
            int p = product(l, r);
            res = max(res, p);
            if (p > 0) return;

            ptrdiff_t first = l, last = r - 1;
            while (nums[first] > 0) ++first;
            while (nums[last] > 0) --last;

            if (first + 1 < r) res = max(res, product(first + 1, r));
            if (l < last)      res = max(res, product(l, last));
        };

        ptrdiff_t l = 0;
        for (ptrdiff_t r = 0; r <= n; ++r) {
            if (r == n || nums[r] == 0) {
                if (r < n) res = max(res, 0);
                evaluateCandidate(l, r);
                l = r + 1;
            }
        }
        return res;
    }
};
