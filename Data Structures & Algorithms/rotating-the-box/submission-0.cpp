class Solution {
public:
    vector<vector<char>> rotateTheBox(vector<vector<char>>& box) {
        int m = box.size(), n = box[0].size();

        // Move stones to the right
        for (int i = 0; i < m; i++) {
            int write = n - 1;

            for (int j = n - 1; j >= 0; j--) {
                if (box[i][j] == '*') {
                    write = j - 1;
                }
                else if (box[i][j] == '#') {
                    box[i][j] = '.';
                    box[i][write] = '#';
                    write--;
                }
            }
        }

        // Rotate 90 degrees clockwise
        vector<vector<char>> ans(n, vector<char>(m));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                ans[j][m - 1 - i] = box[i][j];
            }
        }

        return ans;
    }
};