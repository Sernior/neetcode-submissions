class Solution {
public:
    int numDecodings(string s) {
        if (s[0] == '0') return 0;
        std::unordered_set<int> chars;
        for (int i = 1 ; i < 27; ++i) {
            chars.insert(i);
        }

        auto isDecodable = [&](string s) -> bool {
            if (s[0] == '0') return false;
            std::cout << s  << '\n';
            return chars.contains(stoi(s));
        };
        if (s.size() == 1) {
            if (isDecodable(s)) return 1;
            return 0;
        }
        if (s.size() == 2) {
            if (isDecodable(s.substr(0,1)) && isDecodable(s.substr(1,2)) &&
                isDecodable(s.substr(0,2))) return 2;
            if (isDecodable(s.substr(0,1)) && isDecodable(s.substr(1,2))) return 1;
            if (isDecodable(s.substr(0,2))) return 1; // like 10
            return 0;
        }
        // n >= 3
        size_t n = s.size();
        vector<int> dp(n, 0); // num of decodes at char i

        dp[0] = isDecodable(s.substr(0,1)) ? 1 : 0;
        dp[1] = isDecodable(s.substr(1,1)) && isDecodable(s.substr(0,2)) ? dp[0] + 1:
                isDecodable(s.substr(1,1)) || isDecodable(s.substr(0,2)) ? dp[0] : 0;

        for (size_t i = 2; i < n; ++i) {
            bool dec_i_alone = isDecodable(s.substr(i, 1));
            bool dec_i_and_prefix = isDecodable(s.substr(i - 1 ,2));
            dp[i] = (dec_i_alone ? dp[i - 1] : 0) + (dec_i_and_prefix ? dp[i - 2] : 0);
        }

        return dp[n - 1];
    }
};
