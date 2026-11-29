class Solution {
public:
    int beautifulSubsets(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        int ans = 0;
        dfs(nums, k, 0, freq, ans);
        return ans - 1;
    }

    void dfs(vector<int>& nums, int k, int index,
             unordered_map<int, int>& freq, int& ans) {
        if (index == nums.size()) {
            ans++;
            return;
        }

        dfs(nums, k, index + 1, freq, ans);

        if (!freq[nums[index] - k] && !freq[nums[index] + k]) {
            freq[nums[index]]++;
            dfs(nums, k, index + 1, freq, ans);
            freq[nums[index]]--;
        }
    }
};