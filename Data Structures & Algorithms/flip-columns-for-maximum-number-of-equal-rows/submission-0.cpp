class Solution {
public:
    int maxEqualRowsAfterFlips(vector<vector<int>>& matrix) {
        unordered_map<string, int> freq;
        int ans = 0;

        for (auto& row : matrix) {
            string pattern;

            for (int x : row)
                pattern += char('0' + (x ^ row[0]));

            ans = max(ans, ++freq[pattern]);
        }

        return ans;
    }
};