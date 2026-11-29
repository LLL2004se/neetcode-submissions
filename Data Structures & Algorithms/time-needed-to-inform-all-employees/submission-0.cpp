class Solution {
public:
    int dfs(int manager, vector<vector<int>>& adj, vector<int>& informTime) {
        int time = 0;

        for (int employee : adj[manager]) {
            time = max(time, dfs(employee, adj, informTime));
        }

        return informTime[manager] + time;
    }

    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
        vector<vector<int>> adj(n);

        for (int i = 0; i < n; i++) {
            if (manager[i] != -1) {
                adj[manager[i]].push_back(i);
            }
        }

        return dfs(headID, adj, informTime);
    }
};