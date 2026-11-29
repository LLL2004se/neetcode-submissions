class Solution {
public:
    unordered_set<int> toDelete;
    vector<TreeNode*> ans;

    TreeNode* dfs(TreeNode* root, bool isRoot) {
        if (!root) return nullptr;

        bool deleted = toDelete.count(root->val);

        if (isRoot && !deleted)
            ans.push_back(root);

        root->left = dfs(root->left, deleted);
        root->right = dfs(root->right, deleted);

        return deleted ? nullptr : root;
    }

    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {
        toDelete = unordered_set<int>(to_delete.begin(), to_delete.end());
        ans.clear();

        dfs(root, true);
        return ans;
    }
};