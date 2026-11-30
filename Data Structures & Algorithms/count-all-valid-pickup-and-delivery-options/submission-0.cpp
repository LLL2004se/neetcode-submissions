class Solution {
public:
    int countOrders(int n) {
        const int MOD = 1e9 + 7;
        long long ans = 1;

        for (int i = 1; i <= n; i++) {
            ans = ans * (2LL * i - 1) * i % MOD;
        }

        return ans;
    }
};