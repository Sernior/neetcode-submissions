class Solution {
public:
    int countSubstrings(string s) {

        ptrdiff_t n = ssize(s);
        ptrdiff_t numCenters = n * (n - 1);

        auto inBound = [&](ptrdiff_t i){
            return i >= 0 && i < n;
        };

        int res{};

        auto countPalindromesFromCenter = [&](ptrdiff_t l, ptrdiff_t r){
            while (inBound(l) && inBound(r)) {
                if (s[l] == s[r]) {
                    ++res;
                    --l;
                    ++r;
                }
                else {
                    break;
                }
            }
        };

        for (ptrdiff_t i = 0; i < n; ++i) {
            countPalindromesFromCenter(i, i);
            if (inBound(i + 1))
                countPalindromesFromCenter(i, i + 1);
        }

        return res;
    }
};
