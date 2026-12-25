#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define fo(i,s,e) for(long long int i=s;i<e;i++)
#define f first
#define s second
#define print(a) {cout<<a<<endl; }
#define test int tc; cin>>tc; while(tc--)
#define op() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

ll moves(map<ll,ll> &mp){
    ll ans=0;
    while(mp.size()){
        ll x=mp.begin()->f,c=mp.begin()->s;
        mp.erase(mp.begin());
        if(x>=(1LL<<30)) return ans+c*(c-1)/2;
        if(c>1){ ans+=c-1; mp[x+(x&-x)]+=c-1; }
    }
    return ans;
}
void solve(){
    int n; cin>>n;
    map<ll,ll> mp;
    fo(i,0,n){ ll x; cin>>x; mp[x]++; }
    print(moves(mp));
}
int main(){ op(); test{solve();} return 0; }
