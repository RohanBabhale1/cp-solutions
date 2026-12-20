class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        using ll = long long;
        ll r=0,c=0;
        for(int i=0;i<nums.size();i++){
            c=i&&nums[i]==nums[i-1]?c+1:1;
            r+=c;
        }
        return r;
    }
};
