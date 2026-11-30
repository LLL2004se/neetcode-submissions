class Solution {
public:
    int minDays(int n) {
        unordered_map<int, int> dp;

        function<int(int)> solve = [&](int x) -> int {
            if (x <= 1) return x;
            if (dp.count(x)) return dp[x];

            return dp[x] = 1 + min(x % 2 + solve(x / 2),
                                   x % 3 + solve(x / 3));
        };

        return solve(n);
    }
};