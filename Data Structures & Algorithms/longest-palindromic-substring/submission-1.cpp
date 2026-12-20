class Solution {
public:
    string longestPalindrome(string s) {
        using StrBounds_t = pair<ptrdiff_t, ptrdiff_t>;
        if (ssize(s) == 1) return s;
        ptrdiff_t n = ssize(s);
        auto inBound = [&](ptrdiff_t i) -> bool {
            return i >= 0 && i < n;
        };
        auto findLongestPalindrome = [&](ptrdiff_t l, ptrdiff_t r) -> StrBounds_t {
            StrBounds_t ret{-1, -1};
            if (s[l] != s[r]) return ret;
            while (inBound(l) && inBound(r) && s[l] == s[r]) {
                ret = {l, r};
                --l;
                ++r;
            }
            return ret;
        };
        ptrdiff_t maxPalindromicCount{};
        string ret;
        for (ptrdiff_t i = 0; i < n; ++i) {
            StrBounds_t lPFTC = findLongestPalindrome(i, i);
            ptrdiff_t lenght = lPFTC.second - lPFTC.first + 1;
            if (maxPalindromicCount < lenght && lPFTC.first != -1) {
                maxPalindromicCount = lenght;
                ret = s.substr(lPFTC.first, lenght);
            }
            if (inBound(i + 1)) {
                lPFTC = findLongestPalindrome(i, i + 1);
                lenght = lPFTC.second - lPFTC.first + 1;
                if (maxPalindromicCount < lenght && lPFTC.first != -1) {
                    maxPalindromicCount = lenght;
                    ret = s.substr(lPFTC.first, lenght);
                }
            }
        }
        return ret;
    }
};
