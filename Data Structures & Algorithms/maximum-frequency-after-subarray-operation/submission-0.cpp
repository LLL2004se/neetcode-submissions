class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {
        int base = count(nums.begin(), nums.end(), k);
        int ans = base;

        for (int x = 1; x <= 50; x++) {
            if (x == k) continue;

            int curr = 0, best = 0;

            for (int num : nums) {
                if (num == x)
                    curr++;
                else if (num == k)
                    curr--;

                curr = max(curr, 0);
                best = max(best, curr);
            }

            ans = max(ans, base + best);
        }

        return ans;
    }
};