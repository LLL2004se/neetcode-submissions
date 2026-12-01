class Solution {
public:
    long long minimumSteps(string s) {
        long long swaps = 0;
        long long black = 0;

        for (char c : s) {
            if (c == '1') {
                black++;
            } else {
                swaps += black;
            }
        }

        return swaps;
    }
};