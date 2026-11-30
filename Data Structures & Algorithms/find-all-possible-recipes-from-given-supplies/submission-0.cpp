class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {
        unordered_map<string, vector<string>> adj;
        unordered_map<string, int> indegree;

        for (int i = 0; i < recipes.size(); i++) {
            indegree[recipes[i]] = ingredients[i].size();

            for (auto& ing : ingredients[i]) {
                adj[ing].push_back(recipes[i]);
            }
        }

        queue<string> q;

        for (auto& s : supplies)
            q.push(s);

        vector<string> ans;

        while (!q.empty()) {
            string curr = q.front();
            q.pop();

            for (auto& recipe : adj[curr]) {
                if (--indegree[recipe] == 0) {
                    ans.push_back(recipe);
                    q.push(recipe);
                }
            }
        }

        return ans;
    }
};