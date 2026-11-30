class Solution {
public:
    int findDiameter(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        auto bfs = [&](int start) {
            vector<int> dist(n, -1);
            queue<int> q;
            q.push(start);
            dist[start] = 0;

            int far = start;

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                if (dist[u] > dist[far])
                    far = u;

                for (int v : adj[u]) {
                    if (dist[v] == -1) {
                        dist[v] = dist[u] + 1;
                        q.push(v);
                    }
                }
            }

            return pair<int, vector<int>>(far, dist);
        };

        auto [a, d1] = bfs(0);
        auto [b, d2] = bfs(a);

        return d2[b];
    }

    int minimumDiameterAfterMerge(vector<vector<int>>& edges1, vector<vector<int>>& edges2) {
        int n = edges1.size() + 1;
        int m = edges2.size() + 1;

        int d1 = findDiameter(n, edges1);
        int d2 = findDiameter(m, edges2);

        int merged = (d1 + 1) / 2 + (d2 + 1) / 2 + 1;

        return max({d1, d2, merged});
    }
};