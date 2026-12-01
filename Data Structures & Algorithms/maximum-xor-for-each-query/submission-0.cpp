class Solution {
public:
    vector<int> getMaximumXor(vector<int>& nums, int maximumBit) {
        int mask = (1 << maximumBit) - 1;
        int totalXor = 0;

        for (int x : nums)
            totalXor ^= x;

        vector<int> ans;

        for (int i = nums.size() - 1; i >= 0; i--) {
            ans.push_back(totalXor ^ mask);
            totalXor ^= nums[i];
        }

        return ans;
    }
};