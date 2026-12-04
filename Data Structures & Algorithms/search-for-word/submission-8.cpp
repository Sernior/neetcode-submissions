class Solution {
public:
    bool exist(vector<vector<char>> const& board, string word) {
        size_t n = board.size();
        size_t m = board[0].size();
        bool res = false;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (board[i][j] == word.back()) {
                    std::array<std::array<bool, 5>, 5> visited{};
                    visited[i][j] = true;
                    exist_rec(board, word.substr(0, word.size() - 1), i, j, res, visited);
                    if (res) return true;
                }
            }
        }
        return false;
    }

private:
    void exist_rec(vector<vector<char>> const& board, string word, int i, int j, bool& res,
                   std::array<std::array<bool, 5>, 5>& visited) {
        if (res) return;
        if (word.empty()) {res = true;return;}
        if (i + 1 < board.size()) { // step down
            if (board[i + 1][j] == word.back() && !visited[i + 1][j]){
                visited[i + 1][j] = true;
                exist_rec(board, word.substr(0, word.size() - 1), i + 1, j, res, visited);
                visited[i + 1][j] = false;
            }
        }
        if (i - 1 >= 0) { // step up
            if (board[i - 1][j] == word.back() && !visited[i - 1][j]){
                visited[i - 1][j] = true;
                exist_rec(board, word.substr(0, word.size() - 1), i - 1, j, res, visited);
                visited[i - 1][j] = false;
            }
        }
        if (j + 1 < board[0].size()) { // step right
            if (board[i][j + 1] == word.back() && !visited[i][j + 1]){
                visited[i][j + 1] = true;
                exist_rec(board, word.substr(0, word.size() - 1), i, j + 1, res, visited);
                visited[i][j + 1] = false;

            }
        }
        if (j - 1 >= 0) { // step left
            if (board[i][j - 1] == word.back() && !visited[i][j - 1]){
                visited[i][j - 1] = true;
                exist_rec(board, word.substr(0, word.size() - 1), i, j - 1, res, visited);
                visited[i][j - 1] = false;
            }
        }
    }
};
