#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll, ll> pll;
#define fo(i,s,e) for(long long int i=s;i<e;i++)
#define print(a) {cout<<a<<endl; }
#define test int tc; cin>>tc; while(tc--)
#define op() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

ll countPairs(int n){
    map<pll,ll> mp;
    ll sum=0,sg=1,ans=0;
    mp[{0,1}]=1;
    fo(i,0,n){
        char c; cin>>c;
        if(c=='S') sg=-sg;
        else{ ll x; cin>>x; sum+=sg*x; }
        ans+=mp[{sum,sg}]++;
    }
    return ans;
}
void solve(){
    int n; cin>>n;
    print(countPairs(n));
}
int main(){ op(); test{solve();} return 0; }
