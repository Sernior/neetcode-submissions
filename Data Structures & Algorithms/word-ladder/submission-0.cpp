class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        queue<string> q;
        unordered_set<string> wordSet(wordList.begin(), wordList.end());
        unordered_set<string> reached;

        if (!wordSet.contains(endWord)) return 0;

        auto generateAdj = [](string const& s) -> vector<string> {
            vector<string> res;
            res.reserve(s.size() * 25ll);
            for (size_t i = 0; i < s.size(); ++i) {
                for (uint8_t j = 0; j <= 25; ++j){
                    string candidate(s);
                    candidate[i] = static_cast<char>(static_cast<uint8_t>('a') + j);
                    res.push_back(candidate);
                }
            }
            return res;
        };

        q.push(beginWord);

        int ret{};

        while (!q.empty()) {
            ++ret;
            for (size_t k = q.size(); k > 0; --k) {

                string cur = q.front();
                if (cur == endWord) return ret;
                q.pop();
                for (auto& a : generateAdj(cur)) {
                    if (wordSet.contains(a) && reached.insert(a).second) {
                        q.push(a);
                        wordSet.erase(a);
                    }
                }

            }
        }

        return 0;

    }
};
