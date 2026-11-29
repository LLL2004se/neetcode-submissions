class Solution {
public:
    unordered_map<int, int> pos;
    int idx = 0;

    TreeNode* build(vector<int>& preorder, vector<int>& postorder, int l, int r) {
        if (l > r || idx >= preorder.size())
            return nullptr;

        TreeNode* root = new TreeNode(preorder[idx++]);

        if (l == r)
            return root;

        int leftRoot = preorder[idx];
        int mid = pos[leftRoot];

        root->left = build(preorder, postorder, l, mid);
        root->right = build(preorder, postorder, mid + 1, r - 1);

        return root;
    }

    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        idx = 0;

        for (int i = 0; i < postorder.size(); i++)
            pos[postorder[i]] = i;

        return build(preorder, postorder, 0, postorder.size() - 1);
    }
};