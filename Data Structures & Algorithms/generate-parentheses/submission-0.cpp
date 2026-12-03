class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string c = "";
        generate_rec(res, c, 0, 0, n);
        return res;
    }

private:
    void generate_rec(vector<string>& res, string c, int open, int closed, int const n) {
        if (c.size() == n * 2) {
            res.push_back(c);
            return;
        }
        if (open < n)
            generate_rec(res, c + '(', open + 1, closed, n);
        if (closed < open)
            generate_rec(res, c + ')', open, closed + 1, n);
    }
};
