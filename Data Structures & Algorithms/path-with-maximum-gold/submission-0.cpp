class Solution {
public:
    int getMaximumGold(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int ans = 0;

        function<int(int, int)> dfs = [&](int r, int c) -> int {
            if (r < 0 || r >= m || c < 0 || c >= n || grid[r][c] == 0)
                return 0;

            int gold = grid[r][c];
            grid[r][c] = 0;

            int best = 0;
            best = max(best, dfs(r + 1, c));
            best = max(best, dfs(r - 1, c));
            best = max(best, dfs(r, c + 1));
            best = max(best, dfs(r, c - 1));

            grid[r][c] = gold;
            return gold + best;
        };

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] != 0)
                    ans = max(ans, dfs(i, j));
            }
        }

        return ans;
    }
};