class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto u:arr) {
            mp[u]++;
        }
        for(auto m:mp ){
            cout<<"first:"<<m.first << " "<< m.second<<endl;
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
