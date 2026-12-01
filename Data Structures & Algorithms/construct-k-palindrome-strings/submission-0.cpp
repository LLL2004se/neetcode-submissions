class Solution {
public:
    bool canConstruct(string s, int k) {
        if (s.size() < k) return false;

        int freq[26] = {0};

        for (char c : s)
            freq[c - 'a']++;

        int odd = 0;

        for (int f : freq) {
            if (f % 2 != 0)
                odd++;
        }

        return odd <= k;
    }
};