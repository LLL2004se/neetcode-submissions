class Solution {
public:
    int maxPalindromes(string s, int k) {
        int n = s.size();
        vector<vector<bool>> pal(n, vector<bool>(n, false));
        vector<int> dp(n + 1, 0);

        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                if (s[i] == s[j] && (j - i < 2 || pal[i + 1][j - 1]))
                    pal[i][j] = true;
            }
        }

        for (int i = 1; i <= n; i++) {
            dp[i] = dp[i - 1];

            if (i >= k && pal[i - k][i - 1])
                dp[i] = max(dp[i], dp[i - k] + 1);

            if (i >= k + 1 && pal[i - k - 1][i - 1])
                dp[i] = max(dp[i], dp[i - k - 1] + 1);
        }

        return dp[n];
    }
};