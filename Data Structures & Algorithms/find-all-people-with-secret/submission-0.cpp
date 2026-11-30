class Solution {
public:
    vector<int> findAllPeople(int n, vector<vector<int>>& meetings, int firstPerson) {
        sort(meetings.begin(), meetings.end(), [](auto& a, auto& b) {
            return a[2] < b[2];
        });

        vector<int> knows(n, 0);
        knows[0] = knows[firstPerson] = 1;

        int i = 0, m = meetings.size();

        while (i < m) {
            int time = meetings[i][2];
            vector<vector<int>> adj(n);
            vector<int> participants;

            while (i < m && meetings[i][2] == time) {
                int x = meetings[i][0], y = meetings[i][1];
                adj[x].push_back(y);
                adj[y].push_back(x);
                participants.push_back(x);
                participants.push_back(y);
                i++;
            }

            queue<int> q;
            vector<bool> vis(n, false);

            for (int p : participants) {
                if (knows[p] && !vis[p]) {
                    q.push(p);
                    vis[p] = true;
                }
            }

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                knows[u] = 1;

                for (int v : adj[u]) {
                    if (!vis[v]) {
                        vis[v] = true;
                        knows[v] = 1;
                        q.push(v);
                    }
                }
            }
        }

        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (knows[i]) ans.push_back(i);
        }

        return ans;
    }
};