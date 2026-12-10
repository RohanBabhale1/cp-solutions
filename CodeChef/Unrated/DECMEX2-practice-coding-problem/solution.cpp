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

vll dfs(vi &a, int l, int r) {
    if(l > r) return {1};
    int p = l;
    fo(i, l + 1, r + 1) {
        if(a[i] > a[p]) p = i;
    }
    vll L = dfs(a, l, p - 1);
    vll R = dfs(a, p + 1, r);
    vll dp(r - l + 2, 0);
    fo(i, 0, L.size()) {
        fo(j, 0, R.size()) {
            ll val = L[i] * R[j] % MOD;
            dp[i+j] = (dp[i+j] + val) % MOD;
            if(i && j)
                dp[i+j-1] = (dp[i+j-1] + val) % MOD;
            if(i) {
                dp[i+j-1] = (dp[i+j-1] + val) % MOD;
                if(i > 1 && j)
                    dp[i+j-2] = (dp[i+j-2] + val) % MOD;
            }
            dp[i+j+1] = (dp[i+j+1] + val) % MOD;
            if(i)
                dp[i+j] = (dp[i+j] + val) % MOD;
            if(j) {
                dp[i+j] = (dp[i+j] + val) % MOD;
                if(i)
                    dp[i+j-1] = (dp[i+j-1] + val) % MOD;
            }
        }
    }
    return dp;
}

void solve() {
    int n;
    cin >> n;
    vi a(n);
    foru(a) cin >> u;
    vll ans = dfs(a, 0, n - 1);
    print(ans[0]);
}

int main() {
	op();
    // solve();
	test{solve();}
	return 0;
}
