class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        using ll = long long;
        vector<int>p[26];
        int n = s.size(), k[26] = {0};
        ll r = 0;
        for ( int i = 0; i < n; i++) { p[t[i] - 'a'].push_back(i);}
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            r += abs(i - p[c][k[c]++]);
        }
        return r;
    }
};
