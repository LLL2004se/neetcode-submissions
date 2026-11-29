class Solution {
public:
    vector<string> restoreIpAddresses(string s) {
        vector<string> ans;
        string path;
        backtrack(s, 0, 0, path, ans);
        return ans;
    }

    void backtrack(string& s, int index, int parts, string& path, vector<string>& ans) {
        if (parts == 4) {
            if (index == s.size())
                ans.push_back(path.substr(0, path.size() - 1));
            return;
        }

        for (int len = 1; len <= 3; len++) {
            if (index + len > s.size())
                break;

            string segment = s.substr(index, len);

            if (len > 1 && segment[0] == '0')
                break;

            int num = stoi(segment);
            if (num > 255)
                break;

            int oldSize = path.size();
            path += segment + ".";

            backtrack(s, index + len, parts + 1, path, ans);

            path.resize(oldSize);
        }
    }
};