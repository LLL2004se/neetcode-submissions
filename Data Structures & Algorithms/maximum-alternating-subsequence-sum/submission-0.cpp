class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        long long even = 0; // Max sum ending with a '+' element (even index in subsequence)
        long long odd = 0;  // Max sum ending with a '-' element (odd index in subsequence)
        
        for (int num : nums) {
            long long next_even = max(even, odd + num);
            long long next_odd = max(odd, even - num);
            
            even = next_even;
            odd = next_odd;
        }
        
        return even;
    }
};