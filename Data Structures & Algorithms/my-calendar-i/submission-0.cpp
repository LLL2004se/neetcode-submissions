class MyCalendar {
    map<int, int> bookings;

public:
    MyCalendar() {}

    bool book(int start, int end) {
        auto it = bookings.lower_bound(start);

        if (it != bookings.end() && it->first < end)
            return false;

        if (it != bookings.begin()) {
            auto prev = std::prev(it);
            if (prev->second > start)
                return false;
        }

        bookings[start] = end;
        return true;
    }
};