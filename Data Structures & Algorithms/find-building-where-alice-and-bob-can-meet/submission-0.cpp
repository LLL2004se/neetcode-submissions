class Solution {
public:
    vector<int> leftmostBuildingQueries(vector<int>& heights, vector<vector<int>>& queries) {
        int n = heights.size();
        vector<int> ans;

        for (auto& q : queries) {
            int a = q[0], b = q[1];

            if (a > b)
                swap(a, b);

            if (a == b || heights[a] < heights[b]) {
                ans.push_back(b);
                continue;
            }

            int target = max(heights[a], heights[b]);
            int res = -1;

            for (int i = b + 1; i < n; i++) {
                if (heights[i] > target) {
                    res = i;
                    break;
                }
            }

            ans.push_back(res);
        }

        return ans;
    }
};