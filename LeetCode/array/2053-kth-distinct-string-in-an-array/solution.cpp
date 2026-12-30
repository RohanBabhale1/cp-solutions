class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto u:arr) {
            mp[u]++;
        }
        int  c = 0;
        for(auto s: arr){
            if(mp[s]==1) {
                c++;
                if(k==c) {
                    return s;
                }
            }
        }
        return "";
    }
};
