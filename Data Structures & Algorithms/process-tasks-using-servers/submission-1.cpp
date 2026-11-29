class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> available;
        priority_queue<pair<long long, pair<int, int>>, vector<pair<long long, pair<int, int>>>, greater<pair<long long, pair<int, int>>>> busy;

        for (int i = 0; i < servers.size(); i++)
            available.push({servers[i], i});

        vector<int> ans;
        long long time = 0;

        for (int i = 0; i < tasks.size(); i++) {
            time = max(time, (long long)i);

            while (!busy.empty() && busy.top().first <= time) {
                auto [finish, info] = busy.top();
                busy.pop();
                available.push(info);
            }

            if (available.empty()) {
                time = busy.top().first;

                while (!busy.empty() && busy.top().first <= time) {
                    auto [finish, info] = busy.top();
                    busy.pop();
                    available.push(info);
                }
            }

            auto [weight, index] = available.top();
            available.pop();

            ans.push_back(index);
            busy.push({time + tasks[i], {weight, index}});
        }

        return ans;
    }
};