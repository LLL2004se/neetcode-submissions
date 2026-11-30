class Solution {
public:
    int maxScore(vector<int>& nums) {
        int n = nums.size();
        int m = 1 << n;

        vector<int> dp(m, 0);
        vector<int> gcdCache(n * n, 0);

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                gcdCache[i * n + j] = gcd(nums[i], nums[j]);
            }
        }

        for (int mask = 0; mask < m; mask++) {
            int cnt = __builtin_popcount(mask);
            int op = cnt / 2 + 1;

            if (cnt % 2 != 0) continue;

            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) continue;

                for (int j = i + 1; j < n; j++) {
                    if (mask & (1 << j)) continue;

                    int newMask = mask | (1 << i) | (1 << j);
                    dp[newMask] = max(dp[newMask],
                        dp[mask] + op * gcdCache[i * n + j]);
                }
            }
        }

        return dp[m - 1];
    }
};