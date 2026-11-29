class LockingTree {
public:
    vector<int> parent;
    vector<int> locked;
    vector<vector<int>> children;

    LockingTree(vector<int>& parent) {
        int n = parent.size();
        this->parent = parent;
        locked.assign(n, 0);
        children.resize(n);

        for (int i = 1; i < n; i++) {
            children[parent[i]].push_back(i);
        }
    }

    bool lock(int num, int user) {
        if (locked[num] != 0)
            return false;

        locked[num] = user;
        return true;
    }

    bool unlock(int num, int user) {
        if (locked[num] != user)
            return false;

        locked[num] = 0;
        return true;
    }

    bool upgrade(int num, int user) {
        if (locked[num] != 0)
            return false;

        int p = parent[num];
        while (p != -1) {
            if (locked[p] != 0)
                return false;
            p = parent[p];
        }

        vector<int> descendants;
        queue<int> q;

        for (int child : children[num])
            q.push(child);

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            if (locked[node] != 0)
                descendants.push_back(node);

            for (int child : children[node])
                q.push(child);
        }

        if (descendants.empty())
            return false;

        for (int node : descendants)
            locked[node] = 0;

        locked[num] = user;
        return true;
    }
};