class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<pair<int, int>>> adj(n);

        for (auto& e : connections) {
            adj[e[0]].push_back({e[1], 1});
            adj[e[1]].push_back({e[0], 0});
        }

        vector<bool> visited(n, false);
        return dfs(0, adj, visited);
    }

    int dfs(int node, vector<vector<pair<int, int>>>& adj, vector<bool>& visited) {
        visited[node] = true;
        int ans = 0;

        for (auto& [next, cost] : adj[node]) {
            if (!visited[next]) {
                ans += cost;
                ans += dfs(next, adj, visited);
            }
        }

        return ans;
    }
};