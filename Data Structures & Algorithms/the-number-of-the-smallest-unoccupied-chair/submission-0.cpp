class Solution {
public:
    int smallestChair(vector<vector<int>>& times, int targetFriend) {
        int n = times.size();

        vector<pair<int, int>> arrivals;
        for (int i = 0; i < n; i++) {
            arrivals.push_back({times[i][0], i});
        }

        sort(arrivals.begin(), arrivals.end());

        priority_queue<int, vector<int>, greater<int>> available;
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> occupied;

        for (int i = 0; i < n; i++)
            available.push(i);

        for (auto [arrival, friendId] : arrivals) {
            while (!occupied.empty() && occupied.top().first <= arrival) {
                available.push(occupied.top().second);
                occupied.pop();
            }

            int chair = available.top();
            available.pop();

            if (friendId == targetFriend)
                return chair;

            occupied.push({times[friendId][1], chair});
        }

        return -1;
    }
};