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

vi bfs(int src, vector<vi> &g) {
    vi d(g.size(), -1);
    queue<int> q;
    d[src] = 0;
    q.push(src);
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : g[u]) {
            if (d[v] == -1) {
                d[v] = d[u] + 1;
                q.push(v);
            }
        }
    }
    return d;
}

void solve() {
    int n, a, b;
    cin >> n >> a >> b;
    vector<vi> g(n + 1);
    fo(i,1,n) {
        int u, v;
        cin >> u >> v;
        g[u].pb(v);
        g[v].pb(u);
    }
    vi da = bfs(a, g), db = bfs(b, g);
    int d = da[b];
    int best = INT_MAX;
    int t = INT_MAX;
    fo(v,1,n+1) {
        if (g[v].size() < 3) {
            continue;
        }
        t = min(t, min(da[v], db[v]));
        if (da[v] + db[v] == d && da[v] >= 1 && db[v] >= 1) {
            best = min(best, max(d + 2, 2 * max(da[v], db[v]) + 1));
        }
    }
    if (best != INT_MAX) {
        print(best);
    } else if (t != INT_MAX) {
        print(2 * d + 2 * t + 1);
    } else {
        print(-1);
    }
}

int main() {
	op();
    // solve();
	test{solve();}
	return 0;
}
