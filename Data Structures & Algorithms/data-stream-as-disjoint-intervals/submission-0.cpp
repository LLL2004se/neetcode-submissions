class SummaryRanges {
    set<int> s;

public:
    SummaryRanges() {}

    void addNum(int value) {
        s.insert(value);
    }

    vector<vector<int>> getIntervals() {
        vector<vector<int>> ans;

        if (s.empty()) return ans;

        int start = *s.begin();
        int end = start;

        for (auto it = next(s.begin()); it != s.end(); it++) {
            int x = *it;

            if (x == end + 1) {
                end = x;
            } else {
                ans.push_back({start, end});
                start = end = x;
            }
        }

        ans.push_back({start, end});
        return ans;
    }
};