class Solution {
public:
    int ans = 0;

    vector<int> dfs(TreeNode* root, int distance) {
        if (!root) return {};

        if (!root->left && !root->right)
            return {1};

        vector<int> left = dfs(root->left, distance);
        vector<int> right = dfs(root->right, distance);

        for (int l : left) {
            for (int r : right) {
                if (l + r <= distance)
                    ans++;
            }
        }

        vector<int> res;

        for (int d : left)
            if (d + 1 < distance)
                res.push_back(d + 1);

        for (int d : right)
            if (d + 1 < distance)
                res.push_back(d + 1);

        return res;
    }

    int countPairs(TreeNode* root, int distance) {
        ans = 0;
        dfs(root, distance);
        return ans;
    }
};