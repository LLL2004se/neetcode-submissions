class Solution {
public:
    int robotSim(vector<int>& commands, vector<vector<int>>& obstacles) {
        unordered_set<long long> blocked;

        for (auto& o : obstacles) {
            blocked.insert((long long)o[0] * 60001 + o[1]);
        }

        int x = 0, y = 0, dir = 0;
        int dx[] = {0, 1, 0, -1};
        int dy[] = {1, 0, -1, 0};
        int ans = 0;

        for (int cmd : commands) {
            if (cmd == -2) {
                dir = (dir + 3) % 4;
            } 
            else if (cmd == -1) {
                dir = (dir + 1) % 4;
            } 
            else {
                for (int i = 0; i < cmd; i++) {
                    int nx = x + dx[dir];
                    int ny = y + dy[dir];

                    long long key = (long long)nx * 60001 + ny;
                    if (blocked.count(key)) break;

                    x = nx;
                    y = ny;
                }

                ans = max(ans, x * x + y * y);
            }
        }

        return ans;
    }
};