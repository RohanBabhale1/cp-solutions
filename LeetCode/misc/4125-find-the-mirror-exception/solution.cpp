class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int>s(nums.begin(),nums.end());
        for(int x:s){
            int y=x,r=0;
            while(y){
                r=r*10+y%10; y/=10;
            }
            if(!s.count(r)){
                return x;
            }
        }
        return -1;
    }
};
