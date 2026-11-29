class Solution {
public:
    int countMaxOrSubsets(vector<int>& nums) {
        int maxOR = 0;

        for (int x : nums)
            maxOR |= x;

        int ans = 0;
        dfs(nums, 0, 0, maxOR, ans);
        return ans;
    }

    void dfs(vector<int>& nums, int index, int currOR, int maxOR, int& ans) {
        if (index == nums.size()) {
            if (currOR == maxOR)
                ans++;
            return;
        }

        dfs(nums, index + 1, currOR | nums[index], maxOR, ans);
        dfs(nums, index + 1, currOR, maxOR, ans);
    }
};