class Solution {
public:

constexpr static int dr[] = {1, -1, 0, 0};
constexpr static int dc[] = {0, 0, 1, -1};
constexpr static char X = 'X';
constexpr static char O = 'O';

using Index_t = std::ptrdiff_t;
using Pos_t = std::pair<Index_t, Index_t>;

    void solve(vector<vector<char>>& board) {
        Index_t n = ssize(board);
        Index_t m = ssize(board[0]);
        queue<Pos_t> q;
        vector<vector<bool>> saved(n, vector<bool>(m, false));

        for (Index_t i = 0; i < n; ++i) {
            if (board[i][0] == O) {
                q.push({i, 0});
                saved[i][0] = true;
            }
        }

        for (Index_t i = 0; i < n; ++i) {
            if (board[i][m - 1] == O) {
                q.push({i, m - 1});
                saved[i][m - 1] = true;
            }
        }

        for (Index_t i = 0; i < m; ++i) {
            if (board[0][i] == O) {
                q.push({0, i});
                saved[0][i] = true;
            }
        }

        for (Index_t i = 0; i < m; ++i) {
            if (board[n - 1][i] == O) {
                q.push({n - 1, i});
                saved[n - 1][i] = true;
            }
        }

        while (!q.empty()) {
            auto p = q.front();
            q.pop();
            for (auto a : adj(p, board)) {
                if (board[a.first][a.second] == X) continue;
                if (saved[a.first][a.second]) continue;
                q.push(a);
                saved[a.first][a.second] = true;
            }
        }

        for (Index_t i = 0 ; i < n; ++i) {
            for (Index_t j = 0 ; j < m; ++j) {
                if (!saved[i][j]) board[i][j] = X;
            }
        }

    }

private:

    vector<Pos_t> adj(Pos_t p, vector<vector<char>> const& b) {
        Index_t n = ssize(b);
        Index_t m = ssize(b[0]);
        vector<Pos_t> res;
        res.reserve(4);
        for (size_t i = 0; i < 4; ++i) {
            Index_t first = p.first + dr[i];
            Index_t second = p.second + dc[i];

            if (first < 0 || first >= n || second < 0 || second >= m) continue;

            if (b[first][second] == X) continue;

            res.push_back({first, second});

        }
        return res;
    }

};
