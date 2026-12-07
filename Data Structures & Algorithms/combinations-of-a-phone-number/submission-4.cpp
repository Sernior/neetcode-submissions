class Solution {
public:
    vector<string> letterCombinations(string digits) {
        //std::array<std::vector<char>, 10> m_;
        if (digits.empty()) return {};
        m_[2] = {'a', 'b', 'c'};
        m_[3] = {'d', 'e', 'f'};
        m_[4] = {'g', 'h', 'i'};
        m_[5] = {'j', 'k', 'l'};
        m_[6] = {'m', 'n', 'o'};
        m_[7] = {'p', 'q', 'r', 's'};
        m_[8] = {'t', 'u', 'v'};
        m_[9] = {'w', 'x', 'y', 'z'};
        string candidate{};
        vector<string> res;
        letterComb_rec(digits, 0, candidate, res);
        return res;
    }
private:
    std::array<std::vector<char>, 10> m_;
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
