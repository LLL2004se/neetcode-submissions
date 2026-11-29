class Solution {
public:
    int minimumOperations(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int ans = 0;

        while (!q.empty()) {
            int n = q.size();
            vector<int> arr;

            for (int i = 0; i < n; i++) {
                TreeNode* node = q.front();
                q.pop();

                arr.push_back(node->val);

                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }

            vector<int> sorted = arr;
            sort(sorted.begin(), sorted.end());

            unordered_map<int, int> pos;
            for (int i = 0; i < n; i++)
                pos[arr[i]] = i;

            for (int i = 0; i < n; i++) {
                if (arr[i] != sorted[i]) {
                    ans++;

                    int j = pos[sorted[i]];
                    pos[arr[i]] = j;
                    pos[sorted[i]] = i;

                    swap(arr[i], arr[j]);
                }
            }
        }

        return ans;
    }
};