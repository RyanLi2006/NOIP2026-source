#include<bits/stdc++.h>
#define MAXN 5000
#define int long long
using namespace std;
int c,T,n,p,a[5005],inv,sinv,iinv,fac[5005],pw[25000005],ipw[5005],f[5005],g[5005],h[5005],dp[5005];
const int mod=1000000007;
int Fast_pow(int x,int y){
    int res=1;
    while(y){
        if(y&1)res=res*x%mod;
        x=x*x%mod;y>>=1;
    }return res;
}
void init(){
    inv=Fast_pow(p,mod-2);
    fac[0]=pw[0]=ipw[0]=1;
    for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%mod;
    for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
    for(int i=1;i<=n;i++)ipw[i]=ipw[i-1]*inv%mod;
}
void initfg(){
    if(p==1){
        for(int i=1;i<=n;i++)f[i]=fac[i-1];
        for(int i=1;i<=n;i++)g[i]=fac[i-1];
    }else{
        sinv=Fast_pow(p-1,mod-2);
        iinv=Fast_pow(inv-1,mod-2);
        f[1]=g[1]=1;
        for(int i=2;i<=n;i++)f[i]=f[i-1]*(pw[i-1]-1)%mod*sinv%mod;
        for(int i=2;i<=n;i++)g[i]=g[i-1]*(ipw[i-1]-1)%mod*iinv%mod;
    }
}
void inith(){
    for(int i=1;i<=n;i++){
        h[i]=0;
        for(int j=0;j<i;j++){
            h[i]=(h[i]+g[j+1]*f[i-j]%mod*pw[j*i]%mod)%mod;
        }
    }
}
void work(){
    dp[0]=1;
    for(int i=1;i<=n;i++){
        if(a[i]!=i)dp[i]=dp[i-1]*pw[a[i]]%mod;
        else dp[i]=0;
        //for(int j=a[i]+1;j<=i-1;j++)dp[i]=(dp[i]+dp[i-j]*h[j]%mod*pw[(i-j+1)*j]%mod)%mod;
        for(int j=1;j<=i;j++)dp[i]=(dp[i]+dp[i-j]*h[j]%mod*pw[(i-j+1)*j]%mod)%mod;
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        init();initfg();inith();work();
        cout<<dp[n]<<"\n";
    }
}
