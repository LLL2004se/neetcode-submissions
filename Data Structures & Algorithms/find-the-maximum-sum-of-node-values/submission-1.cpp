class Solution {
public:
    long long maximumValueSum(vector<int>& nums, int k, vector<vector<int>>& edges) {
        long long sum = 0;
        long long minLoss = LLONG_MAX;
        int odd = 0;

        for (int x : nums) {
            long long gain = (long long)(x ^ k) - x;
            sum += x;

            if (gain > 0) {
                sum += gain;
                odd++;
            }

            minLoss = min(minLoss, abs(gain));
        }

        if (odd % 2 == 0)
            return sum;

        return sum - minLoss;
    }
};