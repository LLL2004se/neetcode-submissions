class Solution {
public:
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        int m = grid2.size(), n = grid2[0].size();
        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid2[i][j] == 1) {
                    if (dfs(grid1, grid2, i, j))
                        ans++;
                }
            }
        }

        return ans;
    }

    bool dfs(vector<vector<int>>& grid1, vector<vector<int>>& grid2, int r, int c) {
        int m = grid2.size(), n = grid2[0].size();

        if (r < 0 || c < 0 || r >= m || c >= n || grid2[r][c] == 0)
            return true;

        grid2[r][c] = 0;

        bool valid = (grid1[r][c] == 1);

        valid &= dfs(grid1, grid2, r + 1, c);
        valid &= dfs(grid1, grid2, r - 1, c);
        valid &= dfs(grid1, grid2, r, c + 1);
        valid &= dfs(grid1, grid2, r, c - 1);

        return valid;
    }
};