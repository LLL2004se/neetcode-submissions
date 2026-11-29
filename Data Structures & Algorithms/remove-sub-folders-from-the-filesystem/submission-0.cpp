class Solution {
public:
    vector<string> removeSubfolders(vector<string>& folder) {
        sort(folder.begin(), folder.end());
        vector<string> ans;

        for (string& path : folder) {
            if (ans.empty() || 
                path.compare(0, ans.back().size(), ans.back()) != 0 ||
                path[ans.back().size()] != '/') {
                ans.push_back(path);
            }
        }

        return ans;
    }
};