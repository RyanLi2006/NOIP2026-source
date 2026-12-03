#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll C,T,n,p,a[5005];const ll mod=1e9+7;
ll qpow(ll a,ll b){
    ll res=1;
    for(;b;a=a*a%mod,b>>=1) if(b&1) res=res*a%mod;
    return res;
}
bool check(vector<ll> b){
     for(int i=2;i<=n;i++) if(b[i]<a[i-1]&&b[i]!=i) return 0;
     return 1;
}
void dfs(ll x,vector<ll> b,ll sum){
    if(x>n){
        if(check(b)) ans=(ans+qpow(p,sum))%mod;
        return;
    }
    for(int i=0;i<=n;i++){
        b[x]=i;
        dfs(x+1,b,sum+i);
    }
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>p;vector<ll> b(n+3);
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1,b,0);
        cout<<ans<<'\n';
    }
    return 0;
}
