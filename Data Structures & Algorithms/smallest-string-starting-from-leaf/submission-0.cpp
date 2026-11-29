class Solution {
public:
    string ans = "~";

    void dfs(TreeNode* root, string path) {
        if (!root) return;

        path = char('a' + root->val) + path;

        if (!root->left && !root->right) {
            ans = min(ans, path);
            return;
        }

        dfs(root->left, path);
        dfs(root->right, path);
    }

    string smallestFromLeaf(TreeNode* root) {
        ans = "~";
        dfs(root, "");
        return ans;
    }
};