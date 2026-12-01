class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        vector<int> nums;

        for (auto& row : grid) {
            for (int val : row) {
                nums.push_back(val);
            }
        }

        sort(nums.begin(), nums.end());
        int median = nums[nums.size() / 2];
        int ans = 0;

        for (int val : nums) {
            if (abs(val - median) % x != 0)
                return -1;

            ans += abs(val - median) / x;
        }

        return ans;
    }
};