class Solution {
public:
    int numMagicSquaresInside(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int ans = 0;

        for (int i = 0; i + 2 < m; i++) {
            for (int j = 0; j + 2 < n; j++) {
                bool seen[10] = {};
                bool ok = true;

                for (int r = i; r < i + 3; r++) {
                    for (int c = j; c < j + 3; c++) {
                        int x = grid[r][c];

                        if (x < 1 || x > 9 || seen[x]) {
                            ok = false;
                            break;
                        }

                        seen[x] = true;
                    }
                    if (!ok) break;
                }

                if (!ok) continue;

                int sum = 15;

                for (int r = i; r < i + 3; r++) {
                    if (grid[r][j] + grid[r][j + 1] + grid[r][j + 2] != sum)
                        ok = false;
                }

                for (int c = j; c < j + 3; c++) {
                    if (grid[i][c] + grid[i + 1][c] + grid[i + 2][c] != sum)
                        ok = false;
                }

                if (grid[i][j] + grid[i + 1][j + 1] + grid[i + 2][j + 2] != sum)
                    ok = false;

                if (grid[i][j + 2] + grid[i + 1][j + 1] + grid[i + 2][j] != sum)
                    ok = false;

                if (ok) ans++;
            }
        }

        return ans;
    }
};