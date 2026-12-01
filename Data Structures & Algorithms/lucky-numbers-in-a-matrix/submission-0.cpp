class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {
        int m = matrix.size(), n = matrix[0].size();
        vector<int> ans;

        for (int i = 0; i < m; i++) {
            int minCol = min_element(matrix[i].begin(), matrix[i].end()) - matrix[i].begin();

            int val = matrix[i][minCol];
            bool lucky = true;

            for (int r = 0; r < m; r++) {
                if (matrix[r][minCol] > val) {
                    lucky = false;
                    break;
                }
            }

            if (lucky)
                ans.push_back(val);
        }

        return ans;
    }
};