class Solution {
public:
    int minimumSubarrayLength(vector<int>& nums, int k) {
        int n = nums.size();
        int ans = n + 1;
        int left = 0;
        int bits[32] = {};

        auto getOR = [&]() {
            int val = 0;
            for (int b = 0; b < 32; b++) {
                if (bits[b] > 0)
                    val |= (1 << b);
            }
            return val;
        };

        for (int right = 0; right < n; right++) {
            for (int b = 0; b < 32; b++) {
                if (nums[right] & (1 << b))
                    bits[b]++;
            }

            while (left <= right && getOR() >= k) {
                ans = min(ans, right - left + 1);

                for (int b = 0; b < 32; b++) {
                    if (nums[left] & (1 << b))
                        bits[b]--;
                }

                left++;
            }
        }

        return ans == n + 1 ? -1 : ans;
    }
};