class Solution {
public:
    vector<int> maxPoints(vector<vector<int>>& grid, vector<int>& queries) {
        int m = grid.size(), n = grid[0].size();
        int k = queries.size();

        vector<int> ans(k, 0);
        vector<pair<int, int>> q;
        for (int i = 0; i < k; i++)
            q.push_back({queries[i], i});

        sort(q.begin(), q.end());

        priority_queue<pair<int, pair<int, int>>,
                       vector<pair<int, pair<int, int>>>,
                       greater<pair<int, pair<int, int>>>> pq;

        vector<vector<bool>> vis(m, vector<bool>(n, false));
        pq.push({grid[0][0], {0, 0}});
        vis[0][0] = true;

        int count = 0;
        int dirs[] = {-1, 0, 1, 0, -1};

        for (auto& [threshold, idx] : q) {
            while (!pq.empty() && pq.top().first < threshold) {
                auto [val, pos] = pq.top();
                pq.pop();

                int r = pos.first, c = pos.second;
                count++;

                for (int d = 0; d < 4; d++) {
                    int nr = r + dirs[d], nc = c + dirs[d + 1];

                    if (nr >= 0 && nr < m && nc >= 0 && nc < n && !vis[nr][nc]) {
                        vis[nr][nc] = true;
                        pq.push({grid[nr][nc], {nr, nc}});
                    }
                }
            }

            ans[idx] = count;
        }

        return ans;
    }
};