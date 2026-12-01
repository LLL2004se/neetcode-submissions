class Solution {
public:
    int numberOfBeams(vector<string>& bank) {
        int prev = 0, ans = 0;

        for (string& row : bank) {
            int cnt = count(row.begin(), row.end(), '1');

            if (cnt > 0) {
                ans += prev * cnt;
                prev = cnt;
            }
        }

        return ans;
    }
};