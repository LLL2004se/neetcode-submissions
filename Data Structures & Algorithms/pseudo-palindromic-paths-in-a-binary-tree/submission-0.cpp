class Solution {
public:
    int ans = 0;

    void dfs(TreeNode* root, int mask) {
        if (!root) return;

        mask ^= (1 << root->val);

        if (!root->left && !root->right) {
            if ((mask & (mask - 1)) == 0)
                ans++;
            return;
        }

        dfs(root->left, mask);
        dfs(root->right, mask);
    }

    int pseudoPalindromicPaths(TreeNode* root) {
        ans = 0;
        dfs(root, 0);
        return ans;
    }
};