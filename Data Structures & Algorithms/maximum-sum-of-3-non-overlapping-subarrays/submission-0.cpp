class Solution {
public:
    vector<int> maxSumOfThreeSubarrays(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> prefix(n + 1, 0);

        for (int i = 0; i < n; i++)
            prefix[i + 1] = prefix[i] + nums[i];

        vector<int> sums(n - k + 1);
        for (int i = 0; i + k <= n; i++)
            sums[i] = prefix[i + k] - prefix[i];

        int m = sums.size();
        vector<int> left(m), right(m);

        left[0] = 0;
        for (int i = 1; i < m; i++)
            left[i] = sums[i] > sums[left[i - 1]] ? i : left[i - 1];

        right[m - 1] = m - 1;
        for (int i = m - 2; i >= 0; i--)
            right[i] = sums[i] >= sums[right[i + 1]] ? i : right[i + 1];

        vector<int> ans(3);
        int maxSum = 0;

        for (int mid = k; mid < m - k; mid++) {
            int l = left[mid - k];
            int r = right[mid + k];

            int total = sums[l] + sums[mid] + sums[r];

            if (total > maxSum) {
                maxSum = total;
                ans = {l, mid, r};
            }
        }

        return ans;
    }
};