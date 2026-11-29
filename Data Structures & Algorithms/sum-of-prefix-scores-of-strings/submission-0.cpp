class Solution {
public:
    vector<int> sumPrefixScores(vector<string>& words) {
        unordered_map<string, int> mp;

        for (string& word : words) {
            string prefix = "";

            for (char c : word) {
                prefix += c;
                mp[prefix]++;
            }
        }

        vector<int> ans;

        for (string& word : words) {
            string prefix = "";
            int score = 0;

            for (char c : word) {
                prefix += c;
                score += mp[prefix];
            }

            ans.push_back(score);
        }

        return ans;
    }
};