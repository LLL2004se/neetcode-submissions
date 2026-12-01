class Solution {
public:
    long long countSteps(long long n, long long prefix, long long next) {
        long long steps = 0;

        while (prefix <= n) {
            steps += min(n + 1, next) - prefix;
            prefix *= 10;
            next *= 10;
        }

        return steps;
    }

    int findKthNumber(int n, int k) {
        long long curr = 1;
        k--;

        while (k > 0) {
            long long steps = countSteps(n, curr, curr + 1);

            if (steps <= k) {
                curr++;
                k -= steps;
            } else {
                curr *= 10;
                k--;
            }
        }

        return (int)curr;
    }
};