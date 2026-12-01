class Solution {
public:
    long long maximumScore(vector<int>& nums, int k) {
        const int MOD = 1e9 + 7;
        int n = nums.size();

        vector<int> primeScore(n, 0);

        for (int i = 0; i < n; i++) {
            int x = nums[i];

            for (int p = 2; p * p <= x; p++) {
                if (x % p == 0) {
                    primeScore[i]++;
                    while (x % p == 0)
                        x /= p;
                }
            }

            if (x > 1)
                primeScore[i]++;
        }

        vector<int> left(n), right(n);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && primeScore[st.top()] < primeScore[i])
                st.pop();

            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty())
            st.pop();

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && primeScore[st.top()] <= primeScore[i])
                st.pop();

            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        vector<long long> count(n);

        for (int i = 0; i < n; i++) {
            count[i] = 1LL * (i - left[i]) * (right[i] - i);
        }

        vector<pair<int, long long>> arr;

        for (int i = 0; i < n; i++)
            arr.push_back({nums[i], count[i]});

        sort(arr.rbegin(), arr.rend());

        long long ans = 1;

        for (auto &[val, cnt] : arr) {
            if (k == 0) break;

            long long take = min(cnt, (long long)k);
            long long power = 1, base = val;

            while (take > 0) {
                if (take & 1)
                    power = power * base % MOD;

                base = base * base % MOD;
                take >>= 1;
            }

            ans = ans * power % MOD;
            k -= min(cnt, (long long)k);
        }

        return ans;
    }
};