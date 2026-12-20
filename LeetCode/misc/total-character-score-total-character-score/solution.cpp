class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        using ll = long long;
        int t[26]={},r=0;
        for(int i=0;i<chars.size();i++) t[chars[i]-'a']=limits[i];
        for(char c:word) if(t[c-'a']>0){t[c-'a']--;r++;}
        return r;
    }
};
