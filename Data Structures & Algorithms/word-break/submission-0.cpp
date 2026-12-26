class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        ptrdiff_t n = std::ssize(s);
        ptrdiff_t m = std::ssize(wordDict);
        std::vector<bool> dp(n + 1, false);
        dp[0] = true;
        // dp[i] = true if exists a word such that dp[i - word size] && s.substr(begin, word size) is in dict
        for (ptrdiff_t i = 1; i <= n; ++i) {
            bool wordTry{false};
            for (auto& word : wordDict) { // tries
                auto wordS = std::ssize(word);
                if (i >= wordS) { // this word could be sizewise a candidate
                    ptrdiff_t start = i - wordS;
                    wordTry |= (s.substr(start, wordS) == word) && dp[i - wordS];
                }
            }
            dp[i] = wordTry;
        }
        return dp[n];
    }
};
