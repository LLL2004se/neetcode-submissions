class Solution {
public:
    int maxScoreWords(vector<string>& words, vector<char>& letters, vector<int>& score) {
        vector<int> freq(26, 0);

        for (char c : letters)
            freq[c - 'a']++;

        return dfs(words, freq, score, 0);
    }

    int dfs(vector<string>& words, vector<int>& freq, vector<int>& score, int index) {
        if (index == words.size())
            return 0;

        int ans = dfs(words, freq, score, index + 1);

        vector<int> used(26, 0);
        int total = 0;
        bool valid = true;

        for (char c : words[index]) {
            int i = c - 'a';
            used[i]++;
            total += score[i];

            if (used[i] > freq[i]) {
                valid = false;
                break;
            }
        }

        if (valid) {
            for (int i = 0; i < 26; i++)
                freq[i] -= used[i];

            ans = max(ans, total + dfs(words, freq, score, index + 1));

            for (int i = 0; i < 26; i++)
                freq[i] += used[i];
        }

        return ans;
    }
};