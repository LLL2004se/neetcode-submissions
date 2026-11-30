class Solution {
public:
    vector<int> longestObstacleCourseAtEachPosition(vector<int>& obstacles) {
        vector<int> tails, ans;

        for (int x : obstacles) {
            auto it = upper_bound(tails.begin(), tails.end(), x);

            int idx = it - tails.begin();
            ans.push_back(idx + 1);

            if (it == tails.end())
                tails.push_back(x);
            else
                *it = x;
        }

        return ans;
    }
};