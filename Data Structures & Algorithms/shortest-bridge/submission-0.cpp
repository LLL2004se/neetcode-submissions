class Solution {
public:
    int shortestBridge(vector<vector<int>>& grid) {
        int n = grid.size();
        queue<pair<int, int>> q;
        vector<vector<int>> vis(n, vector<int>(n, 0));
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        function<void(int, int)> dfs = [&](int x, int y) {
            vis[x][y] = 1;
            q.push({x, y});

            for (int k = 0; k < 4; k++) {
                int nx = x + dx[k], ny = y + dy[k];
                if (nx >= 0 && nx < n && ny >= 0 && ny < n &&
                    grid[nx][ny] == 1 && !vis[nx][ny]) {
                    dfs(nx, ny);
                }
            }
        };

        bool found = false;
        for (int i = 0; i < n && !found; i++) {
            for (int j = 0; j < n && !found; j++) {
                if (grid[i][j] == 1) {
                    dfs(i, j);
                    found = true;
                }
            }
        }

        int steps = 0;

        while (!q.empty()) {
            int sz = q.size();

            while (sz--) {
                auto [x, y] = q.front();
                q.pop();

                for (int k = 0; k < 4; k++) {
                    int nx = x + dx[k], ny = y + dy[k];

                    if (nx >= 0 && nx < n && ny >= 0 && ny < n && !vis[nx][ny]) {
                        if (grid[nx][ny] == 1)
                            return steps;

                        vis[nx][ny] = 1;
                        q.push({nx, ny});
                    }
                }
            }

            steps++;
        }

        return -1;
    }
};