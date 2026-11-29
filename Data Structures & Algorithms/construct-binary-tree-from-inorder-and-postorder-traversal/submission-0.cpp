class Solution {
public:
    unordered_map<int, int> mp;
    int idx;

    TreeNode* build(vector<int>& inorder, vector<int>& postorder, int l, int r) {
        if (l > r) return nullptr;

        int val = postorder[idx--];
        TreeNode* root = new TreeNode(val);

        int mid = mp[val];

        root->right = build(inorder, postorder, mid + 1, r);
        root->left = build(inorder, postorder, l, mid - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        idx = postorder.size() - 1;

        for (int i = 0; i < inorder.size(); i++)
            mp[inorder[i]] = i;

        return build(inorder, postorder, 0, inorder.size() - 1);
    }
};