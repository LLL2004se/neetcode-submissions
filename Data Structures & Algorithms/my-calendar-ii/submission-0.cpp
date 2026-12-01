class MyCalendarTwo {
    vector<pair<int, int>> booked;
    vector<pair<int, int>> overlaps;

public:
    MyCalendarTwo() {}

    bool book(int start, int end) {
        for (auto& interval : overlaps) {
            if (start < interval.second && end > interval.first)
                return false;
        }

        for (auto& interval : booked) {
            int l = max(start, interval.first);
            int r = min(end, interval.second);

            if (l < r)
                overlaps.push_back({l, r});
        }

        booked.push_back({start, end});
        return true;
    }
};