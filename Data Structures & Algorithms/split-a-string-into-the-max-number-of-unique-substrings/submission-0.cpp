class Solution {
public:
    int maxUniqueSplit(string s) {
        unordered_set<string> st;
        return dfs(s, 0, st);
    }

    int dfs(string& s, int index, unordered_set<string>& st) {
        if (index == s.size())
            return 0;

        int ans = 0;

        for (int len = 1; index + len <= s.size(); len++) {
            string sub = s.substr(index, len);

            if (st.count(sub))
                continue;

            st.insert(sub);
            ans = max(ans, 1 + dfs(s, index + len, st));
            st.erase(sub);
        }

        return ans;
    }
};