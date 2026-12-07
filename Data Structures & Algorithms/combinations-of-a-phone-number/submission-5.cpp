class Solution {
public:
    vector<string> letterCombinations(string digits) {
        //std::array<std::vector<char>, 10> m_;
        if (digits.empty()) return {};
        string candidate{};
        vector<string> res;
        int reserveI{1};
        for (auto c : digits)
            reserveI *= m_[(int)c - (int)'0'].size();
        res.reserve(reserveI);
        letterComb_rec(digits, 0, candidate, res);
        return res;
    }
private:
    static constexpr std::array<std::string_view, 10> m_ = {
        "", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
    void letterComb_rec(string const& digits, int i, string& candidate, vector<string>& res) {
        if (i == digits.size()) {
            res.push_back(candidate);
            return;
        }
        for (char c : m_[(int)digits[i] - (int)'0']) {
            candidate.push_back(c);
            letterComb_rec(digits, i + 1, candidate, res);
            candidate.pop_back();
        }
    }
};
