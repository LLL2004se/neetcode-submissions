class Solution {
public:
    unordered_map<int, vector<TreeNode*>> memo;

    vector<TreeNode*> allPossibleFBT(int n) {
        if (memo.count(n))
            return memo[n];

        vector<TreeNode*> ans;

        if (n == 1) {
            ans.push_back(new TreeNode(0));
            return memo[n] = ans;
        }

        if (n % 2 == 0)
            return memo[n] = ans;

        for (int left = 1; left < n; left += 2) {
            int right = n - 1 - left;

            vector<TreeNode*> L = allPossibleFBT(left);
            vector<TreeNode*> R = allPossibleFBT(right);

            for (TreeNode* l : L) {
                for (TreeNode* r : R) {
                    TreeNode* root = new TreeNode(0);
                    root->left = l;
                    root->right = r;
                    ans.push_back(root);
                }
            }
        }

        return memo[n] = ans;
    }
};