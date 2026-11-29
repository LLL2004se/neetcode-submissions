class Solution {
public:
    vector<int> survivedRobotsHealths(vector<int>& positions, 
                                     vector<int>& healths, 
                                     string directions) {
        int n = positions.size();

        vector<int> indices(n);

        for (int i = 0; i < n; i++) {
            indices[i] = i;
        }

        // Sort robots by their positions
        sort(indices.begin(), indices.end(), [&](int a, int b) {
            return positions[a] < positions[b];
        });

        stack<int> st; // Stores robots moving right
        vector<int> ans;

        for (int i : indices) {
            if (directions[i] == 'R') {
                st.push(i);
            } 
            else {
                // Current robot moves left
                while (!st.empty() && healths[i] > 0) {
                    int j = st.top();

                    if (healths[j] < healths[i]) {
                        // Right-moving robot dies
                        healths[i]--;
                        healths[j] = 0;
                        st.pop();
                    }
                    else if (healths[j] > healths[i]) {
                        // Left-moving robot dies
                        healths[j]--;
                        healths[i] = 0;
                    }
                    else {
                        // Both robots die
                        healths[j] = 0;
                        healths[i] = 0;
                        st.pop();
                    }
                }
            }
        }

        // Return surviving healths in original input order
        for (int i = 0; i < n; i++) {
            if (healths[i] > 0) {
                ans.push_back(healths[i]);
            }
        }

        return ans;
    }
};