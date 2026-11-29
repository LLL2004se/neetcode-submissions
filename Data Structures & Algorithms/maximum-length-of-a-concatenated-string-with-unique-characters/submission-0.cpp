class Solution {
public:
    int maxLength(vector<string>& arr) {
        vector<int> masks = {0};

        for (string& s : arr) {
            int mask = 0;
            bool valid = true;

            for (char c : s) {
                int bit = 1 << (c - 'a');

                if (mask & bit) {
                    valid = false;
                    break;
                }

                mask |= bit;
            }

            if (!valid)
                continue;

            int n = masks.size();

            for (int i = 0; i < n; i++) {
                if ((masks[i] & mask) == 0)
                    masks.push_back(masks[i] | mask);
            }
        }

        int ans = 0;

        for (int mask : masks)
            ans = max(ans, __builtin_popcount(mask));

        return ans;
    }
};