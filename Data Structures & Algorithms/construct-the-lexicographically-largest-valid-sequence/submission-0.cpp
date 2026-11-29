class Solution {
public:
    vector<int> ans;
    vector<bool> used;

    vector<int> constructDistancedSequence(int n) {
        ans.resize(2 * n - 1, 0);
        used.resize(n + 1, false);

        backtrack(0, n);
        return ans;
    }

    bool backtrack(int index, int n) {
        if (index == ans.size())
            return true;

        if (ans[index] != 0)
            return backtrack(index + 1, n);

        for (int num = n; num >= 1; num--) {
            if (used[num])
                continue;

            int j = (num == 1) ? index : index + num;

            if (j >= ans.size() || ans[j] != 0)
                continue;

            ans[index] = num;
            if (num != 1)
                ans[j] = num;

            used[num] = true;

            if (backtrack(index + 1, n))
                return true;

            ans[index] = 0;
            if (num != 1)
                ans[j] = 0;

            used[num] = false;
        }

        return false;
    }
};