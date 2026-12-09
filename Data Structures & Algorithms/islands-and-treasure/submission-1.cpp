class Solution {
public:
    constexpr static int treasure = 0;
    constexpr static int unvisited_land = std::numeric_limits<int>::max();
    constexpr static int water = -1;
    constexpr static int dr[] = {1, -1, 0, 0};
    constexpr static int dc[] = {0, 0, 1, -1};

    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<size_t, size_t>> q;
        for (size_t i = 0; i < grid.size(); ++i) {
            for (size_t j = 0; j < grid[0].size(); ++j) {
                if (grid[i][j] == treasure) q.push({i, j});
            }
        }
        while (!q.empty()) {
            auto cur_pos = q.front();
            q.pop();
            for (auto adj_pos : adj(cur_pos, grid)) {
                grid[adj_pos.first][adj_pos.second] = grid[cur_pos.first][cur_pos.second] + 1;
                q.push(adj_pos);
            }
        }
    }

private:
    vector<pair<size_t, size_t>> adj(pair<size_t, size_t> pos, vector<vector<int>>& grid) {
        int cur_i = pos.first;
        int cur_j = pos.second;
        vector<pair<size_t, size_t>> res;
        res.reserve(4);
        for (size_t i = 0; i < 4; ++i) {

            if (cur_i + dr[i] < 0 ||
                cur_j + dc[i] < 0 ||
                cur_i + dr[i] >= grid.size() || 
                cur_j + dc[i] >= grid[0].size()) 
                continue;

            if (grid[cur_i + dr[i]][cur_j + dc[i]] != unvisited_land) continue;

            res.push_back({ cur_i + dr[i], cur_j + dc[i] });
        }
        return res;
    }

};
