class Solution {
public:
    int countVowelPermutation(int n) {
        const int MOD = 1e9 + 7;
        
        // Base case for n = 1: one string ending with each vowel
        long long a = 1, e = 1, i = 1, o = 1, u = 1;
        
        for (int len = 2; len <= n; ++len) {
            long long next_a = (e + i + u) % MOD;
            long long next_e = (a + i) % MOD;
            long long next_i = (e + o) % MOD;
            long long next_o = i % MOD;
            long long next_u = (i + o) % MOD;
            
            a = next_a;
            e = next_e;
            i = next_i;
            o = next_o;
            u = next_u;
        }
        
        return (a + e + i + o + u) % MOD;
    }
};
