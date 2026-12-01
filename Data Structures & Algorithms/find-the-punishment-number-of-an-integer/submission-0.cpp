class Solution {
public:
    bool check(string s, int target, int index, int sum) {
        if (index == s.size())
            return sum == target;

        int num = 0;
        for (int i = index; i < s.size(); i++) {
            num = num * 10 + (s[i] - '0');
            if (sum + num > target) break;

            if (check(s, target, i + 1, sum + num))
                return true;
        }

        return false;
    }

    int punishmentNumber(int n) {
        int ans = 0;

        for (int i = 1; i <= n; i++) {
            int sq = i * i;
            string s = to_string(sq);

            if (check(s, i, 0, 0))
                ans += sq;
        }

        return ans;
    }
};