class Solution {
public:
    int maximumInvitations(vector<int>& favorite) {
        int n = favorite.size();
        vector<int> indegree(n, 0);

        for (int i = 0; i < n; i++)
            indegree[favorite[i]]++;

        queue<int> q;
        vector<int> depth(n, 1);

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            int v = favorite[u];
            depth[v] = max(depth[v], depth[u] + 1);

            if (--indegree[v] == 0)
                q.push(v);
        }

        int maxCycle = 0, twoSum = 0;
        vector<bool> visited(n, false);

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0 || visited[i])
                continue;

            int cnt = 0, u = i;

            while (!visited[u]) {
                visited[u] = true;
                cnt++;
                u = favorite[u];
            }

            if (cnt == 2) {
                int a = u;
                int b = favorite[u];
                twoSum += depth[a] + depth[b];
            } else {
                maxCycle = max(maxCycle, cnt);
            }
        }

        return max(maxCycle, twoSum);
    }
};