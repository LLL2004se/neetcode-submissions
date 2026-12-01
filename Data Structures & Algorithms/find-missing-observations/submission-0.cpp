class Solution {
public:
    vector<int> missingRolls(vector<int>& rolls, int mean, int n) {
        int m = rolls.size();
        int total = mean * (m + n);

        int sum = accumulate(rolls.begin(), rolls.end(), 0);
        int missing = total - sum;

        if (missing < n || missing > 6 * n)
            return {};

        vector<int> ans(n, missing / n);
        int rem = missing % n;

        for (int i = 0; i < rem; i++)
            ans[i]++;

        return ans;
    }
};