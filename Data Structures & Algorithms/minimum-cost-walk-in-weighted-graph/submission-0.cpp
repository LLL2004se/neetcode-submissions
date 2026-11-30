class Solution {
public:
    vector<int> minimumCost(int n, vector<vector<int>>& edges, vector<vector<int>>& query) {
        vector<vector<pair<int, int>>> adj(n);

        for (auto& e : edges) {
            adj[e[0]].push_back({e[1], e[2]});
            adj[e[1]].push_back({e[0], e[2]});
        }

        vector<int> comp(n, -1), cost;
        int id = 0;

        for (int i = 0; i < n; i++) {
            if (comp[i] != -1) continue;

            int val = INT_MAX;
            queue<int> q;
            q.push(i);
            comp[i] = id;

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                for (auto& [v, w] : adj[u]) {
                    val &= w;

                    if (comp[v] == -1) {
                        comp[v] = id;
                        q.push(v);
                    }
                }
            }

            cost.push_back(val);
            id++;
        }

        vector<int> ans;

        for (auto& q : query) {
            int s = q[0], t = q[1];

            if (comp[s] != comp[t])
                ans.push_back(-1);
            else if (s == t)
                ans.push_back(0);
            else
                ans.push_back(cost[comp[s]]);
        }

        return ans;
    }
};