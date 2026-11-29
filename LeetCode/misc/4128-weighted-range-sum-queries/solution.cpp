class Solution {
public:
    vector<long long> rangeWeightedSum(vector<int>& nums, vector<vector<int>>& queries) {
        using ll = long long;
        int n=nums.size(),i,j;
        vector<ll>a(n+1),b(n+1),v;
        auto U=[&](int i,ll d){
            for(int j = i;j<=n;j+=j&-j){
                a[j]+=d;
                b[j]+=d*i;
            }
        };
        for(i=0;i<n;i++){
            U(i+1,nums[i]);
        }
        for(auto&q:queries){
            if(q[0]==1){
                U(q[1]+1,q[2]-nums[q[1]]);
                nums[q[1]]=q[2];
            }else{
                ll s=0;
                for(j=q[2]+1;j;j&=j-1){
                    s+=b[j]-q[1]*a[j];
                }
                for(j=q[1];j;j&=j-1){
                    s-=b[j]-q[1]*a[j];
                }
                v.push_back(s);
            }
        }
        return v;
    }
};
