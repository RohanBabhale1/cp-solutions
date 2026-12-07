class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size(), r= 0;
        map<int,int>p;
        auto findRoot=[&](int x){
            int y =x;
            while(p.count(y)) {y=p[y];}
            while(x!=y) {int z=p[x]; p[x]=y; x=z;}
            return y;
        };
        for(int i=0;i<n/2;i++){
            int a=findRoot(nums[i]), b = findRoot(nums[n-1-i]);
            if(a!=b) {p[a]=b; r++;}
        }
        return r;
    }
};
