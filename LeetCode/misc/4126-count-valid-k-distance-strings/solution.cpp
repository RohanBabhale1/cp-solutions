class Solution {
public:
    int countValidStrings(int n, int k) {
        using ll  = long long;
        ll M = 1e9+7,r=1;
        for(int i=0;i<n;i++){
            r=r*(i<k?26:25)%M;
        }
        return r;
    }
};
