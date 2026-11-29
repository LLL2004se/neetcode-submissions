class Solution {
public:
    int findMaxFish(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] > 0)
                    ans = max(ans, dfs(grid, i, j));
            }
        }

        return ans;
    }

    int dfs(vector<vector<int>>& grid, int r, int c) {
        int m = grid.size(), n = grid[0].size();

        if (r < 0 || c < 0 || r >= m || c >= n || grid[r][c] == 0)
            return 0;

        int fish = grid[r][c];
        grid[r][c] = 0;

        fish += dfs(grid, r + 1, c);
        fish += dfs(grid, r - 1, c);
        fish += dfs(grid, r, c + 1);
        fish += dfs(grid, r, c - 1);

        return fish;
    }
};