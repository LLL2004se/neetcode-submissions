class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int, int> freq;

        for (int x : arr)
            freq[x]++;

        vector<int> counts;
        for (auto& p : freq)
            counts.push_back(p.second);

        sort(counts.begin(), counts.end());

        int uniqueCount = counts.size();

        for (int count : counts) {
            if (k >= count) {
                k -= count;
                uniqueCount--;
            } else {
                break;
            }
        }

        return uniqueCount;
    }
};