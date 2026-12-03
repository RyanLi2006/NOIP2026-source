#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll N=5005,mod=1000000007,base=1331;
ll n,p;
ll a[N];
bool vis[N];
unordered_map<ull,bool>mp;
ll ans;
ull ghs(){
    ull hs=0;
    for(ll i=1;i<=n;i++)hs=hs*base+a[i];
    return hs;
}
ll qpow(ll x,ll y){
    ll ans=1;
    while(y){
        if(y&1)ans=ans*x%mod;
        x=x*x%mod;y>>=1;
    }
    return ans;
}
ll gval(){
    ll sum=0;
    for(ll i=1;i<=n;i++)sum+=a[i];
    return sum;
}
void dfs(ll u){
    if(u>n){
        ull hs=ghs();
        if(mp.count(hs))return;
        ans=(ans+qpow(p,gval()))%mod;
        mp[hs]=1;
        return;
    }
    ll b[n+5];
    for(ll i=1;i<=n;i++)b[i]=a[i];
    for(ll i=1;i<=n;i++){
        if(vis[i])continue;
        vis[i]=1;
        dfs(u+1);
        for(ll l=i;l>=1;l--){
            a[l]=i;
            for(ll r=i;r<=n;r++){
                a[r]=i;
                dfs(u+1);
            }
            for(ll r=i+1;r<=n;r++)a[i]=b[i];
        }
        vis[i]=0;
        for(ll j=1;j<=n;j++)a[j]=b[j];
    }
    return;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ll C,T;cin>>C>>T;
    while(T--){
        cin>>n>>p;
        mp.clear();ans=0;
        for(ll i=1;i<=n;i++)cin>>a[i];
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}