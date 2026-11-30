class Solution {
public:
    long long minimumFuelCost(vector<vector<int>>& roads, int seats) {
        int n = roads.size() + 1;
        vector<vector<int>> adj(n);

        for (auto& r : roads) {
            adj[r[0]].push_back(r[1]);
            adj[r[1]].push_back(r[0]);
        }

        long long fuel = 0;

        function<int(int, int)> dfs = [&](int node, int parent) {
            int people = 1;

            for (int child : adj[node]) {
                if (child == parent) continue;

                int sub = dfs(child, node);
                people += sub;
                fuel += (sub + seats - 1) / seats;
            }

            return people;
        };

        dfs(0, -1);
        return fuel;
    }
};