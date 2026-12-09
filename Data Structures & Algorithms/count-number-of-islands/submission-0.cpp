class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        size_t n = grid.size();
        size_t m = grid[0].size();
        uint32_t islands{};
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (grid[i][j] == '1') {
                    ++islands;
                    zeroAdj(i, j, grid);
                }
            }
        }
        return islands;
    }
private:
    void zeroAdj(int i, int j, vector<vector<char>>& grid) {
        grid[i][j] = '0';
        size_t n = grid.size();
        size_t m = grid[0].size();
        if (i + 1 < n && grid[i + 1][j] == '1') zeroAdj(i + 1, j, grid);
        if (i - 1 >= 0 && grid[i - 1][j] == '1') zeroAdj(i - 1, j, grid);
        if (j + 1 < m && grid[i][j + 1] == '1') zeroAdj(i, j + 1, grid);
        if (j - 1 >= 0 && grid[i][j - 1] == '1') zeroAdj(i, j - 1, grid);
    }
};
