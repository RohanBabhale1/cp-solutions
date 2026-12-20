class Solution {
public:
    int countGoodArrays(vector<int>& nums) {
        using ll = long long;
        const int M=1e9+7;
        ll d[102]={},e[102],s=0;
        for(int i=1;i<=nums[0];i++)d[i]=1;
        for(int k=1;k<nums.size();k++){
            memset(e,0,sizeof e);
            for(int i=1;i<=nums[k];i++)e[i]=(d[i-1]+d[i]+d[i+1])%M;
            memcpy(d,e,sizeof d);
        }
        for(ll x:d)s+=x;
        return s%M;
    }
};
