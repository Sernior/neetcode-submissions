class Solution {
public:
constexpr static int dr[] = {1, -1, 0, 0};
constexpr static int dc[] = {0, 0, 1, -1};
using Pos_t = std::pair<std::ptrdiff_t, std::ptrdiff_t>;
struct Cell { Pos_t p; bool reached; };
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        std::ptrdiff_t n = ssize(heights);
        std::ptrdiff_t m = ssize(heights[0]);
        std::queue<Cell> q_a;
        std::queue<Cell> q_p;
        std::vector<std::vector<bool>> reached_by_atlantic(n, std::vector<bool>(m));
        std::vector<std::vector<bool>> reached_by_pacific(n, std::vector<bool>(m));

        for (int i = 0 ; i < n ; ++ i) {
            reached_by_pacific[i][0] = true;
            q_p.push({{i, 0}, true});
            reached_by_atlantic[i][m - 1] = true;
            q_a.push({{i, m - 1}, true});
        }

        for (int i = 0 ; i < m ; ++ i) {
            reached_by_pacific[0][i] = true;
            q_p.push({{0, i}, true});
            reached_by_atlantic[n - 1][i] = true;
            q_a.push({{n - 1, i}, true});
        }

        while (!q_p.empty()) {
            auto c = q_p.front();
            q_p.pop();
            for (Pos_t a : adj(c.p, heights)) {
                if (reached_by_pacific[a.first][a.second]) continue;
                if (!canFlowTowards(a, c.p, heights)) continue;
                reached_by_pacific[a.first][a.second] = true;
                q_p.push({{a.first, a.second}, true});
            }
        }

        while (!q_a.empty()) {
            auto c = q_a.front();
            q_a.pop();
            for (Pos_t a : adj(c.p, heights)) {
                if (reached_by_atlantic[a.first][a.second]) continue;
                if (!canFlowTowards(a, c.p, heights)) continue;
                reached_by_atlantic[a.first][a.second] = true;
                q_a.push({{a.first, a.second}, true});
            }
        }

        vector<vector<int>> res;

        for (int i = 0 ; i < n ; ++i) {
            for (int j = 0 ; j < m ; ++j) {
                if (reached_by_pacific[i][j] && reached_by_atlantic[i][j]) res.push_back({i,j});
            }
        }
        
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
