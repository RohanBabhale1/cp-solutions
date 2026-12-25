#include <bits/stdc++.h>
using namespace std;
#define fo(i,s,e) for(long long int i=s;i<e;i++)
#define print(a) {cout<<a<<endl; }
#define test int tc; cin>>tc; while(tc--)
#define op() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

int ringAt(int a,int d,int l,int r,int k){
    int t=a;
    fo(i,0,k){ if(i) t+=d; if(t>=l && t<=r) t=r+1; }
    return t;
}
void solve(){
    int a,d,l,r,k; cin>>a>>d>>l>>r>>k;
    print(ringAt(a,d,l,r,k));
}
int main(){ op(); test{solve();} return 0; }
