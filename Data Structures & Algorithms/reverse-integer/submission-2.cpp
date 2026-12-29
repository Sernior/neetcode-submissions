class Solution {
public:
    int reverse(int x) {
        using digit_t = int;
        vector<digit_t> v;
        while(x) {
            digit_t digit = x % 10;
            x = x / 10;
            v.push_back({digit});
        }
        int res{};
        int reversed_exp{};
        int power{1};
        for (digit_t d : v | views::reverse) {
            if (reversed_exp < 9) {
                res += d * power;
                power *= 10;
                ++reversed_exp;
                continue;
            }
            if (d >= 3 || d <= -3) return 0;
            if (d > 0) {
                if (numeric_limits<int>::max() - d * power < res) return 0;
                res += d * power;
            }
            else {
                if (numeric_limits<int>::min() - d * power > res) return 0;
                res += d * power;
            }
        }
        return res;
    }
};
