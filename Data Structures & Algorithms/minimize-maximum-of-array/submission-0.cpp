class Solution {
public:
    int minimizeArrayValue(vector<int>& nums) {
        long long prefix = 0;
        int ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            prefix += nums[i];
            ans = max(ans, (int)((prefix + i) / (i + 1)));
        }

        return ans;
    }
};