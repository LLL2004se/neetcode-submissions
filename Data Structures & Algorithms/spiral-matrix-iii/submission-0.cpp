class Solution {
public:
    vector<vector<int>> spiralMatrixIII(int rows, int cols, int rStart, int cStart) {
        vector<vector<int>> ans;
        ans.reserve(rows * cols);

        int r = rStart, c = cStart;
        ans.push_back({r, c});

        int len = 1;
        int dirs[4][2] = {{0,1}, {1,0}, {0,-1}, {-1,0}};
        int d = 0;

        while (ans.size() < rows * cols) {
            for (int turn = 0; turn < 2; turn++) {
                for (int step = 0; step < len; step++) {
                    r += dirs[d][0];
                    c += dirs[d][1];

                    if (r >= 0 && r < rows && c >= 0 && c < cols) {
                        ans.push_back({r, c});
                    }
                }
                d = (d + 1) % 4;
            }
            len++;
        }

        return ans;
    }
};