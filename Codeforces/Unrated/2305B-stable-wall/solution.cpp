#include <bits/stdc++.h>
using namespace std;
typedef vector<string> vs;
#define fo(i,s,e) for(long long int i=s;i<e;i++)
#define foru(a) for(auto &u:a)
#define all(a) (a).begin(),(a).end()
#define test int tc; cin>>tc; while(tc--)
#define op() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
void yes() { cout << "YES\n"; }
void no() { cout << "NO\n"; }

bool stable(vs &v,int m){
    sort(all(v));
    fo(i,1,v.size()) fo(j,0,m) if(v[i][j]=='#' && v[i-1][j]=='.') return 0;
    return 1;
}
void solve(){
    int n,m; cin>>n>>m;
    vs v(n); foru(v) cin>>u;
    if(stable(v,m)) yes(); else no();
}
int main(){ op(); test{solve();} return 0; }
