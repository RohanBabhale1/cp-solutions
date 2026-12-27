class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        using ll = long long;
        int n = nums.size();
        ll r = 0;
        vector<array<int, 4>> v, w;
        for (int i = 0; i < n; i++) {
            int x = nums[i];
            v.push_back({x, x, i, i}), w.clear();
            for (auto& p : v) {
                int a = p[0] & x, g = __gcd(p[1], x);
                if (!w.empty() && w.back()[0] == a && w.back()[1] == g) {
                    w.back()[3] = p[3];
                } else { w.push_back({a, g, p[2], p[3]});}
            }
            v= w;
            for(auto&p : v) {
                if(p[1] == p[0]) { r+= p[3] - p[2] + 1;}
            }
        }
        return r;
    }
};
