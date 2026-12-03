#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=1e9+7;
inline void chk(int&x,int y){(x+=y)>=mod&&(x-=mod);}
int n,p,a[N],pw[N*N];
int dp[N],f[N];
int g[N][N];//x,lastpos
int s[N];
int get(int l,int r){
    return (s[r]-s[l-1]+mod)%mod;
}
int solve(){
    scanf("%d%d",&n,&p);pw[0]=1;
    for(int i=1;i<=n;i++)scanf("%d",a+i);a[n+1]=0;
    for(int i=1;i<=n*n;i++)pw[i]=1ll*pw[i-1]*p%mod,s[i]=(s[i-1]+pw[i])%mod;
    for(int i=1;i<=n;i++)dp[i]=0;
    for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)g[i][j]=0;
    dp[0]=1;
    g[0][0]=mod-1;
    for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++){
            for(int k=0;k<=j;k++)chk(g[i][j+1],mod-1ll*g[j][k]*dp[i-j-1]%mod*pw[(i-j-1)*(j+1)]%mod*get(k+1,i)%mod);
        }
        for(int j=1;j<=i;j++)chk(dp[i],g[i][j]);
        chk(g[i][0],mod-dp[i]);
    }
    for(int i=0;i<=n+1;i++)f[i]=0;
    f[0]=1;
    for(int i=0;i<=n;i++){
        f[i]=1ll*f[i]*pw[a[i]]%mod;
        if(a[i+1]!=i+1)chk(f[i+1],f[i]);
        for(int j=i+2;j<=n+1;j++){
            int l=i+1,r=j-1;
            if(!(l<=a[i]&&a[i]<=r)&&!(l<=a[j]&&a[j]<=r)&&a[j]!=j)chk(f[j],1ll*f[i]*dp[r-l+1]%mod*pw[(r-l+1)*(l-1)]%mod);
        }
    }
    printf("%d\n",f[n+1]);
    return 0;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;scanf("%*d%d",&t);
    while(t--)solve();
    return 0;
}