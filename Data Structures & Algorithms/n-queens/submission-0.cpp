class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res{};
        vector<string> board(n, string(n, '.'));
        solveNQueens_rec(res, board, n, 0);
        return res;
    }
private:
    bool isBeingEaten(int row, int col, vector<string> const& b) {
        int n = b.size();
        for (int k = 1; k <= col; ++k) {
            int cc = col - k;
            if (b[row][cc] == 'Q') return true;
            if (row - k >= 0 && b[row - k][cc] == 'Q') return true;
            if (row + k < n  && b[row + k][cc] == 'Q') return true;
        }
        return false;
    }

    void solveNQueens_rec(vector<vector<string>>& res, vector<string>& c,
                          int const n, int q) {
        if (q == n) {
            res.push_back(c);
        }
        for (int i = 0; i < n; ++i) {
            if (isBeingEaten(i, q, c)) continue;
            c[i][q] = 'Q';
            solveNQueens_rec(res, c, n, q + 1);
            c[i][q] = '.';
        }
    }
};
