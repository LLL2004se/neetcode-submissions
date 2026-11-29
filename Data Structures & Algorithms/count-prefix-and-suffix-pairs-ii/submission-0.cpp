class Solution {
public:
    struct Node {
        unordered_map<int, Node*> next;
        long long count = 0;
    };

    long long countPrefixSuffixPairs(vector<string>& words) {
        Node* root = new Node();
        long long ans = 0;

        for (string& word : words) {
            Node* node = root;

            for (int i = 0; i < word.size(); i++) {
                int a = word[i] - 'a';
                int b = word[word.size() - 1 - i] - 'a';
                int key = a * 26 + b;

                if (!node->next.count(key))
                    node->next[key] = new Node();

                node = node->next[key];
                ans += node->count;
            }

            node->count++;
        }

        return ans;
    }
};