class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        using ll = long long;
        sort(nums.begin(),nums.end());
        ll s=0; int i=0,n=nums.size();
        while(i<n){
            s+=nums[i];
            if(s>=k) break;
            i++;
        }
        if(i==n||s!=k) return nums;
        if(i==n-1) return {};
        if(nums[i]<nums[n-1]){swap(nums[i],nums[n-1]);}
        else if(nums[0]<nums[i]){rotate(nums.begin(),nums.begin()+1,nums.begin()+2+i);}
        else {return {};}
        return nums;
    }
};
