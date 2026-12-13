class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        using ll = long long;
        int n = nums.size(), i, x, s, t[82]={0};
        ll r= 0;
        for(i =0;i<n;i++){
            for(x=nums[i],s=0;x;x/=10) { s+=x%10; }
            nums[i]=s;
            if(i>=d ){t[nums[i-d]]++;}
            r+=t[s];
        }
        return r;
    }
};
