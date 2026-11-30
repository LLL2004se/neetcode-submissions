class Solution {
public:
    int maxSumMinProduct(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n), right(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] >= nums[i])
                st.pop();

            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] >= nums[i])
                st.pop();

            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        vector<long long> prefix(n + 1, 0);
        for (int i = 0; i < n; i++)
            prefix[i + 1] = prefix[i] + nums[i];

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            long long sum = prefix[right[i]] - prefix[left[i] + 1];
            ans = max(ans, sum * nums[i]);
        }

        return ans % 1000000007;
    }
};