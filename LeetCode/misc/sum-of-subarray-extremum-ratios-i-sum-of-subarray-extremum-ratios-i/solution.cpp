class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        using ll = long long;
        int n = nums.size(), i, j, mx, mn;
        double ans = 0;
        for(i = 0; i < n; i++) {
            mx = mn = nums[i];
            for (j=i;j<n;j++) {
                mx = max(mx,nums[j]); mn =min(mn,nums[j]);
                ans+=(double)mx/mn;
            }
        }
        return ans;
    }
};
