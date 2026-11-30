class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> vis(n, false);
        int count = 0;

        function<void(int)> dfs = [&](int u) {
            vis[u] = true;

            for (int v = 0; v < n; v++) {
                if (isConnected[u][v] && !vis[v])
                    dfs(v);
            }
        };

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                count++;
                dfs(i);
            }
        }

        return count;
    }
};