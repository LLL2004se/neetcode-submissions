class Solution {
public:
    int mostProfitablePath(vector<vector<int>>& edges, int bob, vector<int>& amount) {
        int n = amount.size();
        vector<vector<int>> adj(n);

        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<int> parent(n, -1), depth(n, 0);
        queue<int> q;
        q.push(0);
        parent[0] = 0;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                if (parent[v] == -1) {
                    parent[v] = u;
                    depth[v] = depth[u] + 1;
                    q.push(v);
                }
            }
        }

        vector<int> bobTime(n, INT_MAX);
        int cur = bob, t = 0;

        while (cur != 0) {
            bobTime[cur] = t++;
            cur = parent[cur];
        }
        bobTime[0] = t;

        int ans = INT_MIN;

        function<void(int, int, int, int)> dfs = [&](int u, int p, int time, int profit) {
            if (time < bobTime[u])
                profit += amount[u];
            else if (time == bobTime[u])
                profit += amount[u] / 2;

            bool leaf = true;

            for (int v : adj[u]) {
                if (v == p) continue;
                leaf = false;
                dfs(v, u, time + 1, profit);
            }

            if (leaf)
                ans = max(ans, profit);
        };

        dfs(0, -1, 0, 0);
        return ans;
    }
};