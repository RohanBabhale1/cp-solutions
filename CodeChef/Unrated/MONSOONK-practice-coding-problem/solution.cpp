#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<char> vc;
typedef vector<string> vs;
typedef map<int, int> mii;
typedef set<int> si;
typedef set<char> sc;

#define fo(i,s,e) for(long long int i=s;i<e;i++)
#define foru(a) for(auto &u:a)
#define pb push_back
#define f first
#define s second
#define sp <<" "<<
#define MOD 998244353
#define PI 3.1415926535897932384626433832795
#define all(a) (a).begin(),(a).end()
#define rall(a) (a).rbegin(),(a).rend()
#define test int tc; cin>>tc; while(tc--)
#define print(a) {cout<<a<<endl; }
#define printv(a) {for(auto u:a) cout<<u<<" "; }
#define printm(a) {for(auto u:a) cout<<u.f sp u.s<<endl;}
#define op() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define fraction(a) cout.unsetf(ios::floatfield); cout.precision(a); cout.setf(ios::fixed,ios::floatfield);

const double eps = 1e-9;

string to_upper(string a) {
    for (auto &c : a) c = toupper(c);
    return a;
}

string to_lower(string a) {
    for (auto &c : a) c = tolower(c);
    return a;
}

bool prime(ll a) {
    if (a < 2) return 0;
    for (ll i = 2; i <= a / i; ++i)
        if (a % i == 0) return 0;
    return 1;
}

vector<bool> sieve(int n) {
    vector<bool> p(n + 1, 1);
    p[0] = 0;
    if (n >= 1) p[1] = 0;
    for (ll i = 2; i * i <= n; i++) {
        if (p[i]) {
            for (ll j = i * i; j <= n; j += i) {
                p[j] = 0;
            }
        }
    }
    return p;
}

void yes() { cout << "YES\n"; }
void no() { cout << "NO\n"; }

int mx[800005], ad[800005];

void upd(int node, int l, int r, int a, int b) {
    if (a <= l && r <= b) {
        mx[node]++;
        ad[node]++;
        return;
    }
    int mid = (l + r) / 2;
    if (a <= mid) {
        upd(2 * node, l, mid, a, b);
    }
    if (b > mid) {
        upd(2 * node + 1, mid + 1, r, a, b);
    }
    mx[node] = max(mx[2 * node], mx[2 * node + 1]) + ad[node];
}

void solve() {
    int n, q;
    cin >> n >> q;
    vi h(n);
    foru(h) cin >> u;
    vi pl(n), nl(n), st;
    vector<bool> dup(n, false);
    for (int i = 0; i < n; i++) {
        while (!st.empty() && h[st.back()] > h[i]) {
            st.pop_back();
        }
        if (st.empty()) {
            pl[i] = -1;
        } else if (h[st.back()] == h[i]) {
            dup[i] = true;
            pl[i] = pl[st.back()];
        } else {
            pl[i] = st.back();
        }
        st.pb(i);
    }
    st.clear();
    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && h[st.back()] >= h[i]) {
            st.pop_back();
        }
        nl[i] = st.empty() ? n : st.back();
        st.pb(i);
    }
    vector<array<int, 3>> isl;
    vi cs;
    for (int i = 0; i < n; i++) {
        if (dup[i]) {
            continue;
        }
        int lo = 0;
        if (pl[i] >= 0) {
            lo = max(lo, h[pl[i]]);
        }
        if (nl[i] < n) {
            lo = max(lo, h[nl[i]]);
        }
        isl.pb({nl[i] - pl[i] - 1, lo, h[i] - 1});
        cs.pb(lo);
    }
    sort(all(cs));
    cs.erase(unique(all(cs)), cs.end());
    int m = cs.size();
    fill(mx, mx + 4 * m + 4, 0);
    fill(ad, ad + 4 * m + 4, 0);
    sort(rall(isl));
    vector<array<int, 3>> qs(q);
    for (int i = 0; i < q; i++) {
        int k, x;
        cin >> k >> x;
        qs[i] = {x, k, i};
    }
    sort(rall(qs));
    vi res(q);
    int p = 0;
    for (auto &cur : qs) {
        while (p < (int)isl.size() && isl[p][0] >= cur[0]) {
            int a = lower_bound(all(cs), isl[p][1]) - cs.begin();
            int b = upper_bound(all(cs), isl[p][2]) - cs.begin() - 1;
            upd(1, 0, m - 1, a, b);
            p++;
        }
        if (mx[1] < cur[1]) {
            res[cur[2]] = -1;
            continue;
        }
        int node = 1, l = 0, r = m - 1, need = cur[1];
        while (l < r) {
            need -= ad[node];
            int mid = (l + r) / 2;
            if (mx[2 * node] >= need) {
                node = 2 * node;
                r = mid;
            } else {
                node = 2 * node + 1;
                l = mid + 1;
            }
        }
        res[cur[2]] = cs[l];
    }
    for (int i = 0; i < q; i++) {
        print(res[i]);
    }
}

int main() {
	op();
    // solve();
	test{solve();}
	return 0;
}
