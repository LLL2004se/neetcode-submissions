class Solution {
public:
    int maxSumDistinctTriplet(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> mp;

        for (int i = 0; i < nums1.size(); i++) {
            mp[nums1[i]] = max(mp[nums1[i]], nums2[i]);
        }

        vector<int> values;

        for (auto& p : mp) {
            values.push_back(p.second);
        }

        if (values.size() < 3) return -1;

        sort(values.rbegin(), values.rend());

        return values[0] + values[1] + values[2];
    }
};