class Solution {
public:
    int numWays(vector<string>& words, string target) {
        const int MOD = 1e9 + 7;
        int m = words[0].size(), n = target.size();

        vector<vector<int>> freq(m, vector<int>(26, 0));

        for (auto& word : words) {
            for (int i = 0; i < m; i++) {
                freq[i][word[i] - 'a']++;
            }
        }

        vector<long long> dp(n + 1, 0);
        dp[0] = 1;

        for (int col = 0; col < m; col++) {
            for (int j = n - 1; j >= 0; j--) {
                dp[j + 1] = (dp[j + 1] + dp[j] * freq[col][target[j] - 'a']) % MOD;
            }
        }

        return dp[n];
    }
};