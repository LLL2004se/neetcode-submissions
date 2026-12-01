class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        vector<int> ans;
        int i = num.size() - 1;

        while (i >= 0 || k > 0) {
            int sum = k % 10;

            if (i >= 0)
                sum += num[i--];

            ans.push_back(sum % 10);
            k = k / 10 + sum / 10;
        }

        while (i >= 0)
            ans.push_back(num[i--]);

        reverse(ans.begin(), ans.end());
        return ans;
    }
};