class Solution {
public:
    int minimumTime(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();

        if (m == 1 && n == 1) return 0;
        if (m == 1 && grid[0][1] > 1) return -1;
        if (n == 1 && grid[1][0] > 1) return -1;
        if (m > 1 && n > 1 && grid[0][1] > 1 && grid[1][0] > 1)
            return -1;

        vector<vector<int>> dist(m, vector<int>(n, INT_MAX));
        priority_queue<pair<int, pair<int, int>>,
                       vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>> pq;

        dist[0][0] = 0;
        pq.push({0, {0, 0}});

        int dirs[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};

        while (!pq.empty()) {
            auto [time, pos] = pq.top();
            pq.pop();

            int x = pos.first, y = pos.second;

            if (time != dist[x][y]) continue;
            if (x == m - 1 && y == n - 1) return time;

            for (auto& d : dirs) {
                int nx = x + d[0], ny = y + d[1];

                if (nx < 0 || ny < 0 || nx >= m || ny >= n)
                    continue;

                int nt = time + 1;

                if (nt < grid[nx][ny]) {
                    int diff = grid[nx][ny] - nt;
                    nt = grid[nx][ny] + (diff % 2 == 0 ? 0 : 1);
                }

                if (nt < dist[nx][ny]) {
                    dist[nx][ny] = nt;
                    pq.push({nt, {nx, ny}});
                }
            }
        }

        return -1;
    }
};