class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
        vector<vector<int>> adj[2];
        adj[0].resize(n);
        adj[1].resize(n);

        for (auto& e : redEdges)
            adj[0][e[0]].push_back(e[1]);

        for (auto& e : blueEdges)
            adj[1][e[0]].push_back(e[1]);

        vector<int> ans(n, -1);
        vector<vector<int>> vis(n, vector<int>(2, 0));

        queue<array<int, 3>> q;
        q.push({0, 0, 0});
        q.push({0, 1, 0});

        vis[0][0] = vis[0][1] = 1;
        ans[0] = 0;

        while (!q.empty()) {
            auto [node, color, dist] = q.front();
            q.pop();

            int nextColor = 1 - color;

            for (int next : adj[nextColor][node]) {
                if (!vis[next][nextColor]) {
                    vis[next][nextColor] = 1;

                    if (ans[next] == -1)
                        ans[next] = dist + 1;

                    q.push({next, nextColor, dist + 1});
                }
            }
        }

        return ans;
    }
};