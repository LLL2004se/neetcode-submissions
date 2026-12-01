class Solution {
public:
    bool check(vector<vector<int>>& rectangles, int axis) {
        vector<pair<int, int>> intervals;

        for (auto& r : rectangles)
            intervals.push_back({r[axis], r[axis + 2]});

        sort(intervals.begin(), intervals.end());

        int cuts = 0, end = intervals[0].second;

        for (int i = 1; i < intervals.size(); i++) {
            if (intervals[i].first >= end) {
                cuts++;
                end = intervals[i].second;
            } else {
                end = max(end, intervals[i].second);
            }

            if (cuts >= 2) return true;
        }

        return false;
    }

    bool checkValidCuts(int n, vector<vector<int>>& rectangles) {
        return check(rectangles, 0) || check(rectangles, 1);
    }
};