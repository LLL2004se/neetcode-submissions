class Solution {
public:
    int minStickers(vector<string>& stickers, string target) {
        int n = target.size();
        vector<int> dp(1 << n, INT_MAX);
        dp[0] = 0;

        vector<vector<int>> cnt(stickers.size(), vector<int>(26, 0));

        for (int i = 0; i < stickers.size(); i++) {
            for (char c : stickers[i])
                cnt[i][c - 'a']++;
        }

        for (int mask = 0; mask < (1 << n); mask++) {
            if (dp[mask] == INT_MAX) continue;

            for (int i = 0; i < stickers.size(); i++) {
                int newMask = mask;
                vector<int> temp = cnt[i];

                for (int j = 0; j < n; j++) {
                    if (!(newMask & (1 << j)) && temp[target[j] - 'a'] > 0) {
                        newMask |= (1 << j);
                        temp[target[j] - 'a']--;
                    }
                }

                if (newMask != mask)
                    dp[newMask] = min(dp[newMask], dp[mask] + 1);
            }
        }

        return dp[(1 << n) - 1] == INT_MAX ? -1 : dp[(1 << n) - 1];
    }
};