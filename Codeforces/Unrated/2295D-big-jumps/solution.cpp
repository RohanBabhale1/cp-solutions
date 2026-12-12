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
#define MOD 1000000007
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

void cover(vi &c, int high, int miss, int used, int &best) {
    int res = 0;
    fo(v, 0, 128) {
        if (c[v]) {
            res |= v;
        }
    }
    if ((res & high) != high || used >= best) {
        return;
    }
    if (miss == 0) {
        best = used;
        return;
    }
    for (int v = 127; v > 0; v--) {
        if (c[v] && (v & miss & -miss)) {
            c[v]--;
            cover(c, high, miss & ~v, used + 1, best);
            c[v]++;
        }
    }
}

void solve() {
    int n;
    string str;
    cin >> n >> str;
    ll tr = 0;
    ll tp = 1;
    fo(i, 1, n) {
        bool a1 = (str[i] == 'L' || str[i] == 'R');
        bool a2 = (str[i - 1] == 'L' || str[i - 1] == 'R');
        if (a1 == a2) {
            if (str[i] != str[i - 1]) tr += tp;
            tp++;
        } else {
            tp = 1;
        }
    }
    print(tr);
}

int main() {
	op();
    // solve();
	test{solve();}
	return 0;
}
