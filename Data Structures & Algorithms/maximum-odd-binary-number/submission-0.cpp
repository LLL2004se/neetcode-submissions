class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int ones = count(s.begin(), s.end(), '1');
        int zeros = s.size() - ones;

        string ans;
        ans += string(ones - 1, '1');
        ans += string(zeros, '0');
        ans += '1';

        return ans;
    }
};