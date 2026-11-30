class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int maxNum = *max_element(nums.begin(), nums.end());
        vector<int> dp(maxNum + 1, 0);

        for (int num : nums)
            dp[num] += num;

        int take = 0, skip = 0;

        for (int i = 1; i <= maxNum; i++) {
            int newTake = skip + dp[i];
            int newSkip = max(take, skip);
            take = newTake;
            skip = newSkip;
        }

        return max(take, skip);
    }
};