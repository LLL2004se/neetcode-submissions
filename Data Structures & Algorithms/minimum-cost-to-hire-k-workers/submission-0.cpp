class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality, vector<int>& wage, int k) {
        int n = quality.size();
        vector<pair<double, int>> workers;

        for (int i = 0; i < n; i++)
            workers.push_back({(double)wage[i] / quality[i], quality[i]});

        sort(workers.begin(), workers.end());

        priority_queue<int> pq;
        long long sum = 0;
        double ans = DBL_MAX;

        for (auto& [ratio, q] : workers) {
            pq.push(q);
            sum += q;

            if (pq.size() > k) {
                sum -= pq.top();
                pq.pop();
            }

            if (pq.size() == k)
                ans = min(ans, sum * ratio);
        }

        return ans;
    }
};