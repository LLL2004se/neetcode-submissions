class Solution {
public:
    long long maxPoints(vector<vector<int>>& points) {
        int m = points.size(), n = points[0].size();
        vector<long long> dp(n);

        for (int j = 0; j < n; j++)
            dp[j] = points[0][j];

        for (int i = 1; i < m; i++) {
            vector<long long> left(n), right(n), ndp(n);

            left[0] = dp[0];
            for (int j = 1; j < n; j++)
                left[j] = max(dp[j], left[j - 1] - 1);

            right[n - 1] = dp[n - 1];
            for (int j = n - 2; j >= 0; j--)
                right[j] = max(dp[j], right[j + 1] - 1);

            for (int j = 0; j < n; j++)
                ndp[j] = points[i][j] + max(left[j], right[j]);

            dp = ndp;
        }

        return *max_element(dp.begin(), dp.end());
    }
};