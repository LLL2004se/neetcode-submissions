class Solution {
public:
    int knightDialer(int n) {
        const int MOD = 1e9 + 7;

        vector<vector<int>> moves = {
            {4, 6}, {6, 8}, {7, 9}, {4, 8},
            {0, 3, 9}, {}, {0, 1, 7}, {2, 6},
            {1, 3}, {2, 4}
        };

        vector<int> dp(10, 1);

        for (int step = 2; step <= n; step++) {
            vector<int> next(10, 0);

            for (int digit = 0; digit < 10; digit++) {
                for (int neighbor : moves[digit]) {
                    next[digit] = (next[digit] + dp[neighbor]) % MOD;
                }
            }

            dp = next;
        }

        int ans = 0;
        for (int x : dp)
            ans = (ans + x) % MOD;

        return ans;
    }
};