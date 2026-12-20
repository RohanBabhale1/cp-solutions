class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        using ll = long long;
        map<int,int>m;
        int ans = 0;
        for(int x:nums) {
            if(m[x]++) {ans++;}
        }
        return ans;
    }
};
