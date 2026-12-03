#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll mod=1e9+7,dp[85][6405][85],f[85][6405][85],a[505];
ll qpow(ll x,ll y){
    ll ans=1;
    while(y){
        if(y&1)ans=ans*x%mod;
        x=x*x%mod;
        y=(y>>1);
    }
    return ans;
}
void solve(){
    memset(dp,0,sizeof(dp));
    memset(f,0,sizeof(f));
    ll n,p;
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    dp[0][0][0]=1;
    for(int i=0;i<=n;i++)f[0][0][i]=1;
    for(int i=1;i<=n;i++){
        for(int j=0;j<=n*n;j++){
            for(int k=0;k<=n;k++){
                if(k==0){
                    if(j<a[i])continue;
                    dp[i][j][k]=f[i-1][j-a[i]][i-1];
                }
                else{
                    if(j<k)continue;
                    if(k>=i)dp[i][j][k]=f[i-1][j-k][n];
                    else{
                        dp[i][j][k]=f[i-1][j-k][k];
                        if(k<a[i-1])dp[i][j][k]-=dp[i-1][j-k][0]-dp[i-1][j-k][a[i-1]];
                        else if(dp[i-1][j-k][0]>dp[i-1][j-k][a[i-1]])dp[i][j][k]-=dp[i-1][j-k][0],dp[i][j][k]+=dp[i-1][j-k][a[i-1]];
                    }
                }
                //cout<<i<<' '<<j<<' '<<k<<' '<<dp[i][j][k]<<'\n';
            }
            f[i][j][0]=dp[i][j][0];
            for(int k=1;k<=n;k++){
                f[i][j][k]=(f[i][j][k-1]+dp[i][j][k])%mod;
                if(k==a[i]&&a[i]!=0){
                    if(dp[i][j][0]<=dp[i][j][a[i]])f[i][j][k]-=(dp[i][j][0]);
                    else f[i][j][k]-=dp[i][j][a[i]];
                }
                //cout<<i<<'*'<<' '<<j<<' '<<k<<' '<<f[i][j][k]<<'\n';
            }
        }
    }
    ll ans=0;
    for(int j=0;j<=n*n;j++){
        ll sum=(f[n][j][n]%mod+mod)%mod;
        ans=(ans+qpow(p,j)*sum%mod)%mod;
        //cout<<qpow(p,j)<<' '<<sum<<'&'<<'\n';
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    ll c,T;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}