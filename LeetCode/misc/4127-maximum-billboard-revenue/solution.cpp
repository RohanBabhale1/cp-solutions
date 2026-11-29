class Solution {
public:
    long long maxRevenue(vector<int>& positions, vector<int>& revenue, int gap, int boost) {
        using ll = long long;
        auto& p = positions;
        auto& v = revenue;
        int n = p.size(), i, j, g = gap;
        vector<ll> l(n + 1), r(n + 1);
        for (i = 0; i < n; i++) {
            j = upper_bound(p.begin(), p.end(), p[i] - g) - p.begin();
            l[i + 1] = max(l[i], v[i] + l[j]);
        }
        for (i = n; i--;) {
            j = lower_bound(p.begin(), p.end(), p[i] + g) - p.begin();
            r[i] = max(r[i + 1], v[i] + r[j]);
        }
        ll s = l[n];
        for (i = 0; i < n; i++) {
            j = upper_bound(p.begin(), p.end(), p[i] - 2 * g) - p.begin();
            int k = lower_bound(p.begin(), p.end(), p[i] + 2 * g) - p.begin();
            s = max(s, 1LL * boost * v[i] + l[j] + r[k]);
        }
        return s;
    }
};
