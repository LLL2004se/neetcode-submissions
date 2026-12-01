class Solution {
public:
    int maximumGain(string s, int x, int y) {
        int ans = 0;

        auto removePair = [&](string &s, char a, char b, int score) {
            string st;
            int gain = 0;

            for (char c : s) {
                if (!st.empty() && st.back() == a && c == b) {
                    st.pop_back();
                    gain += score;
                } else {
                    st.push_back(c);
                }
            }

            s = st;
            return gain;
        };

        if (x >= y) {
            ans += removePair(s, 'a', 'b', x);
            ans += removePair(s, 'b', 'a', y);
        } else {
            ans += removePair(s, 'b', 'a', y);
            ans += removePair(s, 'a', 'b', x);
        }

        return ans;
    }
};