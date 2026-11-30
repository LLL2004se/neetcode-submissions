class Solution {
public:
    int numberOfGoodPaths(vector<int>& vals, vector<vector<int>>& edges) {
        int n = vals.size();
        int ans = n; // Every single node is a good path
        
        // Sort edges by the maximum value of their two endpoints
        sort(edges.begin(), edges.end(), [&](const vector<int>& a, const vector<int>& b) {
            return max(vals[a[0]], vals[a[1]]) < max(vals[b[0]], vals[b[1]]);
        });
        
        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0); // Initialize parent[i] = i
        
        // Tracks how many nodes in each component have the component's current max value
        vector<int> count(n, 1);
        
        // Path-compression find lambda
        auto find = [&](auto& self, int x) -> int {
            if (parent[x] != x) {
                parent[x] = self(self, parent[x]);
            }
            return parent[x];
        };
        
        for (const auto& edge : edges) {
            int root_u = find(find, edge[0]);
            int root_v = find(find, edge[1]);
            
            // Because edges are sorted, the root's value is the max value in its component
            if (vals[root_u] == vals[root_v]) {
                ans += count[root_u] * count[root_v];
                parent[root_u] = root_v;
                count[root_v] += count[root_u];
            } else if (vals[root_u] > vals[root_v]) {
                parent[root_v] = root_u;
            } else {
                parent[root_u] = root_v;
            }
        }
        
        return ans;
    }
};