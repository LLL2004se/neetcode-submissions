class Solution {
public:
    vector<int> lexicographicallySmallestArray(vector<int>& nums, int limit) {
        int n = nums.size();
        vector<pair<int, int>> arr;

        for (int i = 0; i < n; i++)
            arr.push_back({nums[i], i});

        sort(arr.begin(), arr.end());

        int i = 0;

        while (i < n) {
            int j = i;

            while (j + 1 < n && arr[j + 1].first - arr[j].first <= limit)
                j++;

            vector<int> vals, idx;

            for (int k = i; k <= j; k++) {
                vals.push_back(arr[k].first);
                idx.push_back(arr[k].second);
            }

            sort(vals.begin(), vals.end());
            sort(idx.begin(), idx.end());

            for (int k = 0; k < vals.size(); k++)
                nums[idx[k]] = vals[k];

            i = j + 1;
        }

        return nums;
    }
};