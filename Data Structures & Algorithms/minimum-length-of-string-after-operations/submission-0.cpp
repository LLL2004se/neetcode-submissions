class Solution {
public:
    int minimumLength(string s) {
        int freq[26] = {0};

        for (char c : s)
            freq[c - 'a']++;

        int ans = 0;

        for (int f : freq) {
            if (f == 0) continue;
            ans += (f % 2 == 0) ? 2 : 1;
        }

        return ans;
    }
};