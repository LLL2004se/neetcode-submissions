class Solution {
public:
    long long putMarbles(vector<int>& weights, int k) {
        int n = weights.size();
        vector<long long> sums;

        for (int i = 0; i < n - 1; i++) {
            sums.push_back(1LL * weights[i] + weights[i + 1]);
        }

        sort(sums.begin(), sums.end());

        long long ans = 0;

        for (int i = 0; i < k - 1; i++) {
            ans += sums[n - 2 - i] - sums[i];
        }

        return ans;
    }
};