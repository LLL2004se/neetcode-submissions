class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        vector<unordered_map<long long, long long>> dp(n);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++) {
                long long diff = (long long)nums[i] - nums[j];
                long long cnt = dp[j][diff];

                ans += cnt;
                dp[i][diff] += cnt + 1;
            }
        }

        return (int)ans;
    }
};