#include<bits/stdc++.h>
#define int long long
#define fr(i,l,r) for(int i=(l);i<=(r);i++)
#define fd(i,r,l) for(int i=(r);i>=(l);i--)
using namespace std;

const int mod=1e9+7;

const int N=5e3+10;

void solve(){
    int n,p,res=1;cin>>n>>p;
    fr(i,1,n){
        int x;cin>>x;
        res=res*n%mod;
    }
    cout<<res<<'\n';
}

signed main(){
    freopen("brid.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--)solve();
}