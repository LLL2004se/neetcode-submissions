class Solution {
public:
    int countTriplets(vector<int>& arr) {
        int n = arr.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {
            int xr = 0;

            for (int k = i + 1; k < n; k++) {
                xr ^= arr[k];

                if (xr == arr[i]) {
                    ans += k - i;
                }
            }
        }

        return ans;
    }
};