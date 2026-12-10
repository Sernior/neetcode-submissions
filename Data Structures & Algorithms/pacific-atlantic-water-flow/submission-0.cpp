class Solution {
public:
constexpr static int dr[] = {1, -1, 0, 0};
constexpr static int dc[] = {0, 0, 1, -1};
constexpr static uint8_t NO_FLOW = 0, ATLANTIC = 1, PACIFIC = 2, BOTH = 3;
using Pos_t = std::pair<std::ptrdiff_t, std::ptrdiff_t>;
struct Cell { Pos_t p; uint8_t s; };
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        std::ptrdiff_t n = ssize(heights);
        std::ptrdiff_t m = ssize(heights[0]);
        std::queue<Cell> q;
        std::vector<std::vector<uint8_t>> reached(n, std::vector<uint8_t>(m, NO_FLOW));

        auto source = [&](std::ptrdiff_t r, std::ptrdiff_t c, uint8_t ocean) {
            if (reached[r][c] & ocean) return;
            reached[r][c] |= ocean;
            q.push({{r, c}, ocean});
        };

        for (std::ptrdiff_t i = 0; i < n; ++i) { source(i, 0, PACIFIC); source(i, m - 1, ATLANTIC); }
        for (std::ptrdiff_t j = 0; j < m; ++j) { source(0, j, PACIFIC); source(n - 1, j, ATLANTIC); }

        while (!q.empty()) {
            auto cell = q.front();
            q.pop();
            for (auto& a : adj(cell.p, heights)) {
                if (reached[a.first][a.second] & cell.s) continue;
                if (canFlowTowards(a, cell.p, heights)) {
                    reached[a.first][a.second] |= cell.s;
                    q.push({a, cell.s});
                }
            }
        }

        vector<vector<int>> res;
        for (std::ptrdiff_t i = 0; i < n; ++i)
            for (std::ptrdiff_t j = 0; j < m; ++j)
                if (reached[i][j] == BOTH) res.push_back({(int)i, (int)j});
        return res;
    }

private:
    bool canFlowTowards (Pos_t from, Pos_t to, vector<vector<int>> const& h) {
        return h[from.first][from.second] >= h[to.first][to.second];
    }

    vector<Pos_t> adj(Pos_t p, vector<vector<int>> const& heights) {
        vector<Pos_t> res;
        std::ptrdiff_t n = ssize(heights);
        std::ptrdiff_t m = ssize(heights[0]);
        for (size_t i = 0; i < 4; ++i) {
            std::ptrdiff_t r = p.first + dr[i];
            std::ptrdiff_t c = p.second + dc[i];
            if (r >= 0 && r < n &&
                c >= 0 && c < m) res.emplace_back(r, c);
        }
        return res;
    }

};
