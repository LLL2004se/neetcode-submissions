class Solution {
public:
    bool canSortArray(vector<int>& nums) {
        int n = nums.size();
        int prevMax = 0;
        int currMin = nums[0], currMax = nums[0];
        int prevBits = __builtin_popcount(nums[0]);

        for (int i = 1; i < n; i++) {
            int bits = __builtin_popcount(nums[i]);

            if (bits == prevBits) {
                currMin = min(currMin, nums[i]);
                currMax = max(currMax, nums[i]);
            } else {
                if (currMin < prevMax)
                    return false;

                prevMax = currMax;
                currMin = currMax = nums[i];
                prevBits = bits;
            }
        }

        return currMin >= prevMax;
    }
};