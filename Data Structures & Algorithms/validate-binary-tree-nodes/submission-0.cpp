class Solution {
public:
    bool validateBinaryTreeNodes(int n, vector<int>& leftChild, vector<int>& rightChild) {
        vector<int> indegree(n, 0);

        for (int i = 0; i < n; i++) {
            if (leftChild[i] != -1)
                indegree[leftChild[i]]++;

            if (rightChild[i] != -1)
                indegree[rightChild[i]]++;
        }

        int root = -1, roots = 0;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                root = i;
                roots++;
            }

            if (indegree[i] > 1)
                return false;
        }

        if (roots != 1)
            return false;

        vector<bool> visited(n, false);
        queue<int> q;
        q.push(root);
        visited[root] = true;

        int count = 0;

        while (!q.empty()) {
            int node = q.front();
            q.pop();
            count++;

            for (int child : {leftChild[node], rightChild[node]}) {
                if (child == -1) continue;

                if (visited[child])
                    return false;

                visited[child] = true;
                q.push(child);
            }
        }

        return count == n;
    }
};