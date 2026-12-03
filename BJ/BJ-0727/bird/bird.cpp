#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
using namespace std;
const ll db=0;
const ll inf=1e18;
const ll mod=1e9+7;
void solve(ll n,ll p,vector<ll>&a){
    auto qpow=[&](ll a,ll b){
        ll ans=1;
        for(;b;b>>=1,a=(a*a)%mod)if(b&1)ans=(ans*a)%mod;
        return ans;
    };
    ll ans=0;
    vector<ll>vis(n+1),v(n+1);
    for(ll i=1;i<=n;i++)v[i]=a[i];
    auto check=[&](){
        vector<ll>us(n+1);
        for(ll i=1;i<=n;i++)us[v[i]]++;
        ll f=1;
        for(ll i=1;i<=n;i++){
            if(!us[i])continue;
            if(us[i]&&v[i]==i)f=f;
            else f=0;
        }
        return f;
    };
    function<void(ll,ll)> dfs=[&](ll w,ll s){
        if(w>n){
            if(!check())return;
            ans=(ans+qpow(p,s))%mod;
            if(db&2)printf(":w=%lld:s=%lld\n",w,s);
            if(db&2)for(ll i=1;i<=n;i++)printf(":%lld",v[i]);
            if(db&2)printf("\n");
            return;
        }
        for(ll i=0;i<=n;i++){
            if(a[w]!=0&&i==0)continue;
            ll yc=v[w];s-=yc;v[w]=i;s+=i;
            dfs(w+1,s);
            v[w]=yc;s+=yc;s-=i;
        }
    };
    ll sm=0;
    for(ll i=1;i<=n;i++)sm+=a[i];
    dfs(1,sm);
    cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--){
        ll n,p;cin>>n>>p;
        vector<ll>a(n+1);
        for(ll i=1;i<=n;i++)cin>>a[i];
        solve(n,p,a);
    }

    return 0;
}
