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

ll topSum(int k, int p, vll &pre, vi &b) {
    if (k <= p) return pre[k];
    return pre[k + 1] - b[p];
}

int minUse(ll need, int p, int m, vll &pre, vi &b) {
    int lo = 0, hi = m - 1;
    while (lo < hi) {
        int mid = (lo + hi) / 2;
        if (topSum(mid, p, pre, b) >= need) hi = mid;
        else lo = mid + 1;
    }
    if (topSum(lo, p, pre, b) >= need) return lo;
    return -1;
}

void solve() {
    int n, m;
    cin >> n >> m;
    vi cnt(n + 2, 0);
    fo(i,0,n) {
        int x;
        cin >> x;
        cnt[x]++;
    }
    vi gr(n + 2, 0);
    for (int x = n - 1; x >= 0; x--) gr[x] = gr[x + 1] + cnt[x + 1];
    vi b(m);
    foru(b) cin >> u;
    sort(rall(b));
    vll pre(m + 1, 0);
    fo(i,0,m) pre[i + 1] = pre[i] + b[i];
    int ans = INT_MAX;
    int k0 = lower_bound(all(pre), (ll)n) - pre.begin();
    if (k0 <= m) ans = k0;
    fo(p,0,m) {
        ll need = gr[b[p]];
        if (need == 0) {
            ans = min(ans, 1);
            continue;
        }
        int k = minUse(need, p, m, pre, b);
        if (k != -1) ans = min(ans, k + 1);
    }
    cout << (ans == INT_MAX ? -1 : ans) << "\n";
}

int main() {
	op();
    // solve();
	test{solve();}
	return 0;
}
