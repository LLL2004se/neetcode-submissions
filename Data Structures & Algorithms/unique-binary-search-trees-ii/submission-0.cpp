class Solution {
public:
    vector<TreeNode*> generate(int l, int r) {
        if (l > r)
            return {nullptr};

        vector<TreeNode*> ans;

        for (int i = l; i <= r; i++) {
            vector<TreeNode*> left = generate(l, i - 1);
            vector<TreeNode*> right = generate(i + 1, r);

            for (TreeNode* L : left) {
                for (TreeNode* R : right) {
                    TreeNode* root = new TreeNode(i);
                    root->left = L;
                    root->right = R;
                    ans.push_back(root);
                }
            }
        }

        return ans;
    }

    vector<TreeNode*> generateTrees(int n) {
        if (n == 0) return {};
        return generate(1, n);
    }
};