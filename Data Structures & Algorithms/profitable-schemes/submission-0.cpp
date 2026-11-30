class Solution {
public:
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        const int MOD = 1e9 + 7;
        int m = group.size();

        vector<vector<int>> dp(n + 1, vector<int>(minProfit + 1, 0));
        dp[0][0] = 1;

        for (int i = 0; i < m; i++) {
            int g = group[i], p = profit[i];

            for (int members = n - g; members >= 0; members--) {
                for (int prof = minProfit; prof >= 0; prof--) {
                    int newProfit = min(minProfit, prof + p);
                    dp[members + g][newProfit] =
                        (dp[members + g][newProfit] + dp[members][prof]) % MOD;
                }
            }
        }

        int ans = 0;
        for (int members = 0; members <= n; members++) {
            ans = (ans + dp[members][minProfit]) % MOD;
        }

        return ans;
    }
};