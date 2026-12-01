class Solution {
public:
    string repeatLimitedString(string s, int repeatLimit) {
        vector<int> freq(26, 0);

        for (char c : s)
            freq[c - 'a']++;

        string ans;

        for (int i = 25; i >= 0; i--) {
            while (freq[i] > 0) {
                int use = min(freq[i], repeatLimit);

                for (int j = 0; j < use; j++)
                    ans += char('a' + i);

                freq[i] -= use;

                if (freq[i] == 0)
                    break;

                int breaker = i - 1;

                while (breaker >= 0 && freq[breaker] == 0)
                    breaker--;

                if (breaker < 0)
                    return ans;

                ans += char('a' + breaker);
                freq[breaker]--;
            }
        }

        return ans;
    }
};