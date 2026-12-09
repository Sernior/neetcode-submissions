class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        size_t n = grid.size();
        size_t m = grid[0].size();
        int maxArea{};
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                if (grid[i][j] == 1) {
                    int localArea{};
                    zeroAdjMax(i, j, grid, maxArea, localArea);
                }
            }
        }
        return maxArea;
    }
private:
    void zeroAdjMax(int i, int j, vector<vector<int>>& grid, int& maxArea, int& localArea) {
        if (grid[i][j] == 1) {
            ++localArea;
            grid[i][j] = 0;
        }
        size_t n = grid.size();
        size_t m = grid[0].size();
        if (i + 1 < n && grid[i + 1][j] == 1) zeroAdjMax(i + 1, j, grid, maxArea, localArea);
        if (i - 1 >= 0 && grid[i - 1][j] == 1) zeroAdjMax(i - 1, j, grid, maxArea, localArea);
        if (j + 1 < m && grid[i][j + 1] == 1) zeroAdjMax(i, j + 1, grid, maxArea, localArea);
        if (j - 1 >= 0 && grid[i][j - 1] == 1) zeroAdjMax(i, j - 1, grid, maxArea, localArea);
        maxArea = max(localArea, maxArea);
    }
};
