#include <bits/stdc++.h>
#define fast (ios::sync_with_stdio(0),cin.tie(0),cout.tie(0))
#define ll long long
#define ld long double
#define ull unsigned long long
#define N 5005
#define mod 1000000007
using namespace std;

ll ksm(ll x,ll y){
    ll ans=1;
    while(y){
        if(y&1)ans=ans*x%mod;
        y>>=1;
        x=x*x%mod;
    }
    return ans;
}
ll n,p,a[N],b[N],c[N],ans;
bool check(){
    for(ll i=1;i<=n;i++)c[i]=0;
    for(ll i=1;i<=n;i++){
        ll mxb=-1;
        for(ll j=1;j<i;j++){
            if((!c[j]&&b[j]!=a[j]&&b[j]>=i)||(c[j]&&b[j]>=i))mxb=max(mxb,j),c[i]=1;
        }
        if(b[i]<=mxb)return true;
    }
    for(ll i=1;i<=n;i++)c[i]=0;
    for(ll i=n;i>=1;i--){
        ll mnb=2e18;
        for(ll j=n;j>i;j--){
            if((!c[j]&&b[j]!=a[j]&&b[j]<=i)||(c[j]&&b[j]<=i))mnb=min(mnb,j),c[i]=1;
        }
        if(b[i]>=mnb)return true;
    }
    return false;
}
void dfs(ll d){
    if(d==n+1){
        if(check())return;
        ll s=0;
        for(ll x=1;x<=n;x++)s+=b[x];
        //for(ll x=1;x<=n;x++)cout<<b[x]<<" ";
        //cout<<"\n";
        ans=(ans+ksm(p,s))%mod;
        return;
    }
    if(a[d]==0){
        for(ll x=0;x<=n;x++){
            b[d]=x;
            dfs(d+1);
        }
    }else{
        for(ll x=1;x<=n;x++){
            b[d]=x;
            dfs(d+1);
        }
    }
}
void solve(){
    cin>>n>>p;ans=0;
    for(ll i=1;i<=n;i++)cin>>a[i];
    memset(b,0,sizeof(b));
    dfs(1);
    cout<<ans<<"\n";
}

signed main(){
    fast;
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}
