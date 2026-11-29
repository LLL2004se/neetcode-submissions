class Solution {
public:
    int maxPerformance(int n, vector<int>& speed, vector<int>& efficiency, int k) {
        vector<pair<int, int>> engineers;

        for (int i = 0; i < n; i++)
            engineers.push_back({efficiency[i], speed[i]});

        sort(engineers.rbegin(), engineers.rend());

        priority_queue<int, vector<int>, greater<int>> pq;
        long long sum = 0, ans = 0;
        const int MOD = 1e9 + 7;

        for (auto& [eff, spd] : engineers) {
            pq.push(spd);
            sum += spd;

            if (pq.size() > k) {
                sum -= pq.top();
                pq.pop();
            }

            ans = max(ans, sum * eff);
        }

        return ans % MOD;
    }
};