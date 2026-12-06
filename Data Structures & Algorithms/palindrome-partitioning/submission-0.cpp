class Solution {
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> candidate;
        partition_rec(res, s, candidate);
        return res;
    }
private:
    bool isPalindrome(string& s) {
        if(s.size() == 0)return false;
        int i = 0;
        int j = s.size() - 1;
        while (i < j) {
            if (s[i] != s[j]) return false;
            ++i;
            --j;
        }
        return true;
    }

    void partition_rec(vector<vector<string>>& res, string s, vector<string> candidate){
        if (s.empty())res.push_back(candidate);
        for (int i = 1; i <= s.size(); ++i) {
            auto s2 = s.substr(0 , i);
            if (!isPalindrome(s2)) continue;
            auto s3 = s.substr(i, s.size());
            candidate.push_back(s2);
            partition_rec(res, s3, candidate);
            candidate.pop_back();
        }
    }
};
