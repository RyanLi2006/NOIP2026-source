#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,p,mod=ll(1e9+7);
ll a[5010];
ll fpow(ll a,ll b){
    ll ans=1,base=a;
    while(b){
        if(b&1){

            ans*=base;
            ans%=mod;
        }
        base*=base;
        base%=mod;
        b>>=1;
    }
    return ans%mod;
}
int main(){
    ios::sync_with_stdio(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        for(ll i=1;i<=n;i++){
            cin>>a[n];
        }
        ll dp[n+10];
        dp[1]=(a[1]>=1&&a[1]<=n) ? n:n+1;
        for(ll i=2;i<=n;i++){
                ll nn=((a[i]>=1&&a[i]<=n) ? n:n+1);
//            dp[i]=dp[i-1]*pow(p,((a[i]>=1&&a[i]<=n) ? n:n+1));
            dp[i]=dp[i-1]*p;
            dp[i]%=mod;
            dp[i]*=(1-pow(p,nn));
            dp[i]%=mod;
            dp[i]*=pow(1-p,mod-2);
            dp[i]%=mod;
        }
        cout<<dp[n]<<'\n';
    }
    return 0;
}
