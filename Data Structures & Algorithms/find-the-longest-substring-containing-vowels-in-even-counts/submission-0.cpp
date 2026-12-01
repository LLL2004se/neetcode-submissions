class Solution {
public:
    int findTheLongestSubstring(string s) {
        vector<int> first(32, -2);
        first[0] = -1;

        int mask = 0, ans = 0;

        for (int i = 0; i < s.size(); i++) {
            switch (s[i]) {
                case 'a': mask ^= 1; break;
                case 'e': mask ^= 2; break;
                case 'i': mask ^= 4; break;
                case 'o': mask ^= 8; break;
                case 'u': mask ^= 16; break;
            }

            if (first[mask] != -2)
                ans = max(ans, i - first[mask]);
            else
                first[mask] = i;
        }

        return ans;
    }
};