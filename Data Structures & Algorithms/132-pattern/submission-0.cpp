class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        stack<int> st;
        int middle = INT_MIN; // Represents the "2" in 132

        for (int i = nums.size() - 1; i >= 0; i--) {
            // Found the "1"
            if (nums[i] < middle) {
                return true;
            }

            // Find possible "2" values
            while (!st.empty() && st.top() < nums[i]) {
                middle = st.top();
                st.pop();
            }

            // Store possible "3" values
            st.push(nums[i]);
        }

        return false;
    }
};