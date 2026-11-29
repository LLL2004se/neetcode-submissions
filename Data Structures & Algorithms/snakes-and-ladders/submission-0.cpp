class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size();
        vector<int> arr(n * n + 1, -1);

        int idx = 1;
        bool leftToRight = true;

        for (int r = n - 1; r >= 0; r--) {
            for (int c = 0; c < n; c++) {
                int col = leftToRight ? c : n - 1 - c;
                arr[idx++] = board[r][col];
            }
            leftToRight = !leftToRight;
        }

        vector<int> dist(n * n + 1, -1);
        queue<int> q;

        q.push(1);
        dist[1] = 0;

        while (!q.empty()) {
            int curr = q.front();
            q.pop();

            if (curr == n * n)
                return dist[curr];

            for (int next = curr + 1; next <= min(curr + 6, n * n); next++) {
                int dest = arr[next] == -1 ? next : arr[next];

                if (dist[dest] == -1) {
                    dist[dest] = dist[curr] + 1;
                    q.push(dest);
                }
            }
        }

        return -1;
    }
};