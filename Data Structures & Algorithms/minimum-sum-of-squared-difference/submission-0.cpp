class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        long long k = 1LL * k1 + k2;
        vector<int> diff(100001, 0);
        long long sum = 0;

        for (int i = 0; i < nums1.size(); i++) {
            int d = abs(nums1[i] - nums2[i]);
            diff[d]++;
            sum += d;
        }

        if (k >= sum) return 0;

        for (int d = 100000; d > 0 && k > 0; d--) {
            if (diff[d] == 0) continue;

            long long move = min(k, 1LL * diff[d]);
            diff[d] -= move;
            diff[d - 1] += move;
            k -= move;
        }

        long long ans = 0;

        for (int d = 0; d <= 100000; d++) {
            ans += 1LL * d * d * diff[d];
        }

        return ans;
    }
};