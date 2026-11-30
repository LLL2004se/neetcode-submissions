class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        vector<vector<int>> adj(n + 1);
        vector<int> indegree(n + 1, 0);
        vector<int> dp(n + 1, 0);

        for (auto& r : relations) {
            adj[r[0]].push_back(r[1]);
            indegree[r[1]]++;
        }

        queue<int> q;

        for (int i = 1; i <= n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
                dp[i] = time[i - 1];
            }
        }

        int ans = 0;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            ans = max(ans, dp[u]);

            for (int v : adj[u]) {
                dp[v] = max(dp[v], dp[u] + time[v - 1]);

                if (--indegree[v] == 0)
                    q.push(v);
            }
        }

        return ans;
    }
};