class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        using ll = long long;
        int t=0, k =max(8,12-numAdults);
        while(numChildren+1>k){
            numChildren-=k; numAdults=max(0,numAdults-4);
            t+=5; k=max(8,12-numAdults);
        }
        return t;
    }
};
