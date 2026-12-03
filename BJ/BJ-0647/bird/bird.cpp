#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N=505,mod=1e9+7;
int c,t,n,p,a[N],sum[N],dp[N][N];
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=0;i<=n;i++){
        sum[i]=0;
        for(int j=0;j<=n;j++) dp[i][j]=0;
    }
    dp[0][0]=1;
    sum[0]=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if(j==a[i]) continue;
            for(int k=1;k<=j;k++){
                if(j==a[k]) continue;
                dp[i][j]=(dp[i][j]+sum[k-1]-(dp[k-1][j]*(a[k-1]!=j))+mod)%mod;
            }
            sum[i]=(sum[i]+dp[i][j])%mod;
        }
        dp[i][a[i]]=sum[i-1];
        sum[i]=(sum[i]+dp[i][a[i]])%mod;
    }
    cout<<sum[n]<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}