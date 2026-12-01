class Solution {
public:
    long long distributeCandies(int n, int limit) {
        long long ans = 0;

        for (int i = max(0, n - 2 * limit); i <= min(n, limit); i++) {
            int remaining = n - i;

            int low = max(0, remaining - limit);
            int high = min(limit, remaining);

            ans += max(0, high - low + 1);
        }

        return ans;
    }
};