#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=3e5+10;
const int mod=1e9+7;
int C,T;
int n,p,a[N],dp[N],sum[N];
int flag1=1,flag2=1;
int qpow(int x,int y){
    int res=1;
    while(y){
        if((y&1)) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
void solve(){
    flag1=flag2=1;
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        if(a[i]!=0) flag1=0;
        if(a[i]!=i) flag2=0;
        cin>>a[i];
    }
    if(flag1){
        int ans=0;
        for(int i=0;i<=n;i++) sum[i]=i+1;
        for(int i=n+1;i<=n*n;i++) sum[i]=n+1;
        for(int j=2;j<=n;j++){
            for(int i=0;i<=n*n;i++){
                if(i-n<0) dp[i]=sum[i];
                else dp[i]=(sum[i]-sum[i-n-1]+mod)%mod;
            }
            sum[0]=dp[0];
            for(int i=1;i<=n*n;i++) sum[i]=(sum[i-1]+dp[i])%mod;
        }
        for(int i=0;i<=n*n;i++) cout<<dp[i]<<' ';cout<<"\n";
        for(int i=0;i<=n*n;i++) ans=(ans+dp[i]*qpow(p,i)%mod)%mod;
        cout<<ans<<"\n";
        return;
    }
    return;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        solve();
    }
    return 0;
}