class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);
        long long ending = 0, total = 0;
        for (int i = 0; i < (int)s.size(); ++i) {
            int c = s[i] - 'a';
            ending += i - last[c];
            last[c] = i;
            total += ending;
        }
        return total;
    }
};