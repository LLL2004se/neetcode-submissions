class Solution {
public:
    unordered_map<string, int> mp;
    vector<TreeNode*> ans;

    string dfs(TreeNode* root) {
        if (!root) return "#";

        string s = to_string(root->val) + "," +
                   dfs(root->left) + "," +
                   dfs(root->right);

        if (mp[s] == 1)
            ans.push_back(root);

        mp[s]++;
        return s;
    }

    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        dfs(root);
        return ans;
    }
};
