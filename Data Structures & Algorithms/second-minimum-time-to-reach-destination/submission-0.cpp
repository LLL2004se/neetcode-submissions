class Solution {
public:
    int secondMinimum(int n, vector<vector<int>>& edges, int time, int change) {
        vector<vector<int>> adj(n + 1);

        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<int> dist1(n + 1, INT_MAX), dist2(n + 1, INT_MAX);
        queue<pair<int, int>> q;

        dist1[1] = 0;
        q.push({1, 0});

        while (!q.empty()) {
            auto [u, d] = q.front();
            q.pop();

            for (int v : adj[u]) {
                int nd = d + 1;

                if (nd < dist1[v]) {
                    dist2[v] = dist1[v];
                    dist1[v] = nd;
                    q.push({v, nd});
                } 
                else if (nd > dist1[v] && nd < dist2[v]) {
                    dist2[v] = nd;
                    q.push({v, nd});
                }
            }
        }

        int steps = dist2[n];
        int currTime = 0;

        for (int i = 0; i < steps; i++) {
            if ((currTime / change) % 2 == 1)
                currTime += change - (currTime % change);

            currTime += time;
        }

        return currTime;
    }
};