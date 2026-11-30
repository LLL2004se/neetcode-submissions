class Solution {
public:
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<vector<int>> id(n, vector<int>(n, 0));
        vector<int> area(2, 0);
        int idx = 2, ans = 0;

        int dirs[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] != 1 || id[i][j] != 0)
                    continue;

                int cnt = 0;
                queue<pair<int, int>> q;
                q.push({i, j});
                id[i][j] = idx;

                while (!q.empty()) {
                    auto [x, y] = q.front();
                    q.pop();
                    cnt++;

                    for (auto& d : dirs) {
                        int nx = x + d[0], ny = y + d[1];

                        if (nx < 0 || ny < 0 || nx >= n || ny >= n)
                            continue;

                        if (grid[nx][ny] == 1 && id[nx][ny] == 0) {
                            id[nx][ny] = idx;
                            q.push({nx, ny});
                        }
                    }
                }

                area.push_back(cnt);
                ans = max(ans, cnt);
                idx++;
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    unordered_set<int> seen;
                    int total = 1;

                    for (auto& d : dirs) {
                        int nx = i + d[0], ny = j + d[1];

                        if (nx < 0 || ny < 0 || nx >= n || ny >= n)
                            continue;

                        int k = id[nx][ny];

                        if (k > 0 && seen.insert(k).second)
                            total += area[k];
                    }

                    ans = max(ans, total);
                }
            }
        }

        return ans;
    }
};