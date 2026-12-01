class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int n = nums.size();
        int ones = accumulate(nums.begin(), nums.end(), 0);

        if (ones <= 1) return 0;

        int zeros = 0, ans = INT_MAX;

        for (int i = 0; i < ones; i++) {
            if (nums[i] == 0) zeros++;
        }

        ans = zeros;

        for (int i = ones; i < n + ones; i++) {
            if (nums[i % n] == 0) zeros++;

            if (nums[(i - ones) % n] == 0) zeros--;

            ans = min(ans, zeros);
        }

        return ans;
    }
};