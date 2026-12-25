#include <bits/stdc++.h>
using namespace std;
typedef vector<int> vi;
#define fo(i,s,e) for(long long int i=s;i<e;i++)
#define foru(a) for(auto &u:a)
#define print(a) {cout<<a<<endl; }
#define test int tc; cin>>tc; while(tc--)
#define op() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

int clappers(vi &a){
    int n=a.size(),cnt=0;
    fo(i,0,n){
        if(i && abs(a[i]-a[i-1])>1) return -1;
        if((i==0 || a[i-1]!=a[i]-1) && (i==n-1 || a[i+1]!=a[i]-1)) cnt++;
    }
    return cnt;
}
void solve(){
    int n; cin>>n;
    vi a(n); foru(a) cin>>u;
    print(clappers(a));
}
int main(){ op(); test{solve();} return 0; }
