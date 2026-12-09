class Solution {
constexpr static int rotten = 2;
constexpr static int empty = 0;
constexpr static int fresh = 1;
constexpr static int dr[] = {1, -1, 0, 0};
constexpr static int dc[] = {0, 0, 1, -1};
public:
    struct PosTime {
        pair<std::ptrdiff_t, std::ptrdiff_t> p;
        int t;
    };

    int orangesRotting(vector<vector<int>>& grid) {

        std::ptrdiff_t n = std::ssize(grid);
        std::ptrdiff_t m = std::ssize(grid[0]);

        std::queue<PosTime> q;

        for (std::ptrdiff_t i = 0; i < n; ++i) {
            for (std::ptrdiff_t j = 0; j < m; ++j) {
                if (grid[i][j] == rotten) q.push({{i, j}, 0});
            }
        }
        int rot{};
        while (!q.empty()) {
            bool isSomethingRotted{};
            for (size_t k = q.size(); k > 0; --k) {
                auto cur = q.front();
                q.pop();
                for (auto a : adj(cur.p, grid)) {
                    isSomethingRotted = true;
                    grid[a.first][a.second] = rotten;
                    q.push({a, cur.t + 1});
                }
            }
            if (isSomethingRotted)++rot;
        }

        for (std::ptrdiff_t i = 0; i < n; ++i) {
            for (std::ptrdiff_t j = 0; j < m; ++j) {
                if (grid[i][j] == fresh) return -1;
            }
        }

        return rot;
    }

private:

    std::vector<pair<std::ptrdiff_t, std::ptrdiff_t>> adj(pair<std::ptrdiff_t, std::ptrdiff_t> cur,
                                                          vector<vector<int>> const& grid) {

        //
        std::ptrdiff_t n = std::ssize(grid);
        std::ptrdiff_t m = std::ssize(grid[0]);

        std::vector<pair<std::ptrdiff_t, std::ptrdiff_t>> res;

        for (size_t i = 0; i < 4; ++i) {
            std::ptrdiff_t c_i = cur.first + dr[i];
            std::ptrdiff_t c_j = cur.second + dc[i];
            if (c_i < 0 || c_j < 0) continue;
            if (c_i >= n || c_j >= m) continue;
            if (grid[c_i][c_j] != fresh) continue;
            res.push_back({c_i, c_j});
        }

        return res;
    }

};
