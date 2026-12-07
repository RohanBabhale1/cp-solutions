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
    int n;
    cin >> n;
    vector<vi> g(n + 1);
    fo(i, 1, n) {
        int a, b;
        cin >> a >> b;
        g[a].pb(b);
        g[b].pb(a);
    }
    vi par(n + 1, 0), order;
    order.pb(1);
    for (int i = 0; i < (int)order.size(); i++) {
        int x = order[i];
        for (int y : g[x]) {
            if (y != par[x]) {
                par[y] = x;
                order.pb(y);
            }
        }
    }
    vll sum(n + 1);
    fo(i, 1, n + 1) sum[i] = i;
    for (int i = n - 1; i > 0; i--) {
        int x = order[i];
        sum[par[x]] += sum[x];
    }
    fo(i, 1, n + 1) cout << sum[i] << " ";
    cout << "\n";
}

int main() {
	op();
    solve();
	// test{solve();}
	return 0;
}
