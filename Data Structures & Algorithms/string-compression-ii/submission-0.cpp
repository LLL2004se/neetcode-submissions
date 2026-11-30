class Solution {
public:
    int getLengthOfOptimalCompression(string s, int k) {
        int n = s.size();
        vector<vector<int>> dp(n + 1, vector<int>(k + 1, 0));

        for (int i = n - 1; i >= 0; i--) {
            for (int rem = 0; rem <= k; rem++) {
                dp[i][rem] = (rem > 0) ? dp[i + 1][rem - 1] : 1000;

                int count = 0, del = 0;

                for (int j = i; j < n; j++) {
                    if (s[j] == s[i])
                        count++;
                    else
                        del++;

                    if (del <= rem) {
                        int len = 1 + (count >= 2 ? 
                            (count >= 10 ? (count >= 100 ? 3 : 2) : 1) : 0);

                        dp[i][rem] = min(dp[i][rem], len + dp[j + 1][rem - del]);
                    }
                }
            }
        }

        return dp[0][k];
    }
};