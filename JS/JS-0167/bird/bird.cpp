#include<bits/stdc++.h>
#define ll long  long
ll mod=1e9+7;
using namespace std;
ll n,p,ans,b[5050],a[5050];
ll pow(ll a,ll b){
    if(b==0) return 1;
    if(b==1) return a;
    if(b%2) return (a*(pow(a,b-1)%mod))%mod;
    else return pow((a*a)%mod,b/2)%mod;
}
void dfs(ll dep,ll v){
    if(v>n){
        ll cur=0;
        for(ll i=1;i<=n;++i){
            cur+=b[i];
            cur%=mod;
        }
        ans+=pow(p,cur)%mod;
        ans%=mod;
    }
    else if(dep==n){
        for(ll j=v;j<=n;++j) b[j]=dep;
        dfs(dep+1,n+1);
    }
    else {
        if(dep!=a[v]){b[v]=a[v]; dfs(dep+1,v+1);}
        for(ll i=0;i<=n-v+1;++i){
            for(ll j=v;j<=dep+i-1;++j) b[j]=dep;
            dfs(dep+1,v+i);
        }
    }
}
void solve_a(){
    cin>>n>>p;
    for(ll i=1;i<=n;++i) cin>>a[i];
    dfs(1,1);
    cout<<ans<<'\n';
}
void solve_b(){
    cin>>n>>p;
    for(ll i=1;i<=n;++i) cin>>a[i];
    dfs(1,1);
    cout<<ans<<'\n';
}
int main(){
    //freopen("bird.in","r",stdin);
    //freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    ll c,t;
    cin>>c>>t;
    while(t--){
        ans=0;
        solve_a();
    }
    return 0;
}
