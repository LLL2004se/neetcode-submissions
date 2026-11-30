class Solution {
public:
    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
        int n = edges.size();

        auto getDist = [&](int start) {
            vector<int> dist(n, -1);
            int d = 0;

            while (start != -1 && dist[start] == -1) {
                dist[start] = d++;
                start = edges[start];
            }

            return dist;
        };

        vector<int> d1 = getDist(node1);
        vector<int> d2 = getDist(node2);

        int ans = -1, minDist = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (d1[i] != -1 && d2[i] != -1) {
                int mx = max(d1[i], d2[i]);

                if (mx < minDist) {
                    minDist = mx;
                    ans = i;
                }
            }
        }

        return ans;
    }
};