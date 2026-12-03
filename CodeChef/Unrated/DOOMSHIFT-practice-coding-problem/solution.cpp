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

void solve() {
    int n, k;
    string ms, ys;
    cin >> n >> k >> ms >> ys;
    vi mb(n), yb(n), xt(n, 0), lead(n, 0);
    fo(i,0,n) {
        mb[i] = ms[n - 1 - i] - '0';
        yb[i] = ys[n - 1 - i] - '0';
    }
    bool ok = true;
    int tot = 0;
    fo(r,0,k) {
        int q = (n - 1 - r) / k + 1;
        int cur = 0;
        for (int j = -1; j <= q - 2; j += 2) {
            cur ^= yb[r + (j + 1) * k];
            if (j + 2 <= q - 1) {
                xt[r + (j + 2) * k] = cur;
            } else if (cur) {
                ok = false;
            }
        }
        if (q % 2 == 0) {
            cur = 0;
            for (int j = q - 2; j >= 0; j -= 2) {
                cur ^= yb[r + (j + 1) * k];
                xt[r + j * k] = cur;
            }
        } else {
            int pos = r + (q - 1) * k;
            lead[pos] = 1;
            tot++;
            cur = mb[pos];
            xt[pos] = cur;
            for (int j = q - 3; j >= 0; j -= 2) {
                cur ^= yb[r + (j + 1) * k];
                xt[r + j * k] = cur;
            }
        }
    }
    if (!ok) {
        print(0);
        return;
    }
    vll pw(tot + 1, 1);
    fo(i,1,tot+1) {
        pw[i] = pw[i - 1] * 2 % MOD;
    }
    ll ans = 0;
    int above = 0;
    bool tight = true;
    for (int p = n - 1; p >= 0; p--) {
        int below = tot - above - lead[p];
        if (lead[p]) {
            if (mb[p] == 1) {
                ans = (ans + pw[below]) % MOD;
            }
            above++;
        } else if (xt[p] < mb[p]) {
            ans = (ans + pw[below]) % MOD;
            tight = false;
            break;
        } else if (xt[p] > mb[p]) {
            tight = false;
            break;
        }
    }
    if (tight) {
        ans = (ans + 1) % MOD;
    }
    print(ans);
}

int main() {
	op();
    // solve();
	test{solve();}
	return 0;
}
