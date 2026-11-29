class Solution {
public:
    int i = 0;

    TreeNode* recover(string& s, int depth) {
        if (i >= s.size()) return nullptr;

        int j = i, d = 0;
        while (j < s.size() && s[j] == '-') {
            d++;
            j++;
        }

        if (d != depth) return nullptr;

        i = j;
        int val = 0;

        while (i < s.size() && isdigit(s[i])) {
            val = val * 10 + (s[i] - '0');
            i++;
        }

        TreeNode* root = new TreeNode(val);
        root->left = recover(s, depth + 1);
        root->right = recover(s, depth + 1);

        return root;
    }

    TreeNode* recoverFromPreorder(string traversal) {
        i = 0;
        return recover(traversal, 0);
    }
};