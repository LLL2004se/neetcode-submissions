class Solution {
public:
    int countIslands(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        int count = 0;
        int dirs[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0 || vis[i][j]) continue;

                count++;
                queue<pair<int,int>> q;
                q.push({i,j});
                vis[i][j] = true;

                while (!q.empty()) {
                    auto [x,y] = q.front();
                    q.pop();

                    for (auto& d : dirs) {
                        int nx = x + d[0], ny = y + d[1];

                        if (nx >= 0 && ny >= 0 && nx < m && ny < n &&
                            grid[nx][ny] == 1 && !vis[nx][ny]) {
                            vis[nx][ny] = true;
                            q.push({nx,ny});
                        }
                    }
                }
            }
        }

        return count;
    }

    int minDays(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        if (countIslands(grid) != 1) return 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    grid[i][j] = 0;
                    if (countIslands(grid) != 1) return 1;
                    grid[i][j] = 1;
                }
            }
        }

        return 2;
    }
};