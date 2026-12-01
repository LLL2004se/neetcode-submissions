class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> ans(n, vector<int>(n, 0));

        int top = 0, bottom = n - 1;
        int left = 0, right = n - 1;
        int val = 1;

        while (top <= bottom && left <= right) {
            for (int j = left; j <= right; j++)
                ans[top][j] = val++;
            top++;

            for (int i = top; i <= bottom; i++)
                ans[i][right] = val++;
            right--;

            for (int j = right; j >= left; j--)
                ans[bottom][j] = val++;
            bottom--;

            for (int i = bottom; i >= top; i--)
                ans[i][left] = val++;
            left++;
        }

        return ans;
    }
};