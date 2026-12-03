#include<cstdio>
#include<algorithm>
#define N 5005
int n,p[N*N],mod=1e9+7,f[N],fl[N],fr[N],g[N],gg[N],a[N];
int dp[N];
int duel(int l,int r,int x){
    return fr[x-l+1]*1ll*p[(l-1)*(x-l)]%mod*fl[r-x+1]%mod*p[(x-1)*(r-x)]%mod*p[x]%mod;
}
int d1(int l,int r,int x){
    return fr[x-l+1]*1ll*p[(l-1)*(x-l)]%mod*f[r-x+1]%mod*p[(x-1)*(r-x+1)]%mod;
}
int d2(int l,int r,int x){
    return f[x-l+1]*1ll*p[(l-1)*(x-l+1)]%mod*fl[r-x+1]%mod*p[(x-1)*(r-x)]%mod;
}
int duel(int l,int r){
    long long ans=f[r-l+1]*1ll*p[(l-1)*(r-l+1)];
    // if(a[l]==l||a[r]==l){
    //     ans-=fl[r-l+1]*1ll*p[(r-l+1)*(l-1)];
    //     return ans%mod;
    // }
    // if(a[l]==r||a[r]==r){
    //     ans-=fr[r-l+1]*1ll*p[(r-l)*(l-1)]%mod*p[r]%mod;
    //     return ans%mod;
    // }
    if(a[l]>l&&a[l]<=r){
        ans-=d1(l+1,r,a[l])*1ll*p[a[l]];
    }
    if(a[r]>=l&&a[r]<r){
        ans-=d2(l,r-1,a[r])*1ll*p[a[r]];
        if(a[l]==a[r]&&a[l]>l)ans+=duel(l+1,r-1,a[r])*1ll*p[2*a[l]];
    }
    return (ans%mod+mod)%mod;
}
void init(){
    fl[0]=fr[0]=f[0]=g[0]=g[1]=fr[1]=fl[1]=gg[0]=gg[1]=1,f[1]=p[1];
    for(int i=2;i<=n;i++){
        fl[i]=0,fr[i]=0,f[i]=0,g[i]=0,gg[i]=0;
        for(int j=1;j<i;j++)g[i]=(g[i]+1ll*fl[j]*gg[i-j]%mod*p[(i-j-1)*j])%mod;
        for(int j=1;j<i;j++)fr[i]=(fr[i]+1ll*fr[j]*g[i-j+1]%mod*p[j*(i-j-1)]%mod*p[i])%mod;
        for(int j=2;j<=i;j++)fl[i]=(fl[i]+1ll*g[j]*fl[i-j+1]%mod*p[(i-j)*j]%mod*p[1])%mod;
        for(int j=1;j<=i;j++)f[i]=(f[i]+1ll*fr[j]*fl[i-j+1]%mod*p[(j-1)*(i-j+1)+1])%mod;
        gg[i]=fr[i];
        for(int j=1;j<i;j++)gg[i]=(gg[i]+1ll*f[j]*gg[i-j]%mod*p[(i-j-1)*j])%mod;
    }
    // for(int i=0;i<=n;i++)fl[i]=1ll*fl[i]*p[1]%mod;
    // printf("(%d)",f[4]);
}
void Main(){
    scanf("%d%d",&n,&p[1]);
    // for(int i=0;i<N*N;i++)p[i]=1;
    for(int i=2;i<=n*n;i++)p[i]=1ll*p[1]*p[i-1]%mod;
    // printf("(%d)",p[2]);
    for(int i=1;i<=n;i++)scanf("%d",&a[i]);
    init();//printf("(%d)",duel(1,3));
    dp[0]=1;
    for(int i=1;i<=n;i++){
        dp[i]=0;
        for(int j=i-2;j>=0;j--)dp[i]=(dp[i]+duel(j+1,i)*1ll*dp[j])%mod;
        if(a[i]!=i)dp[i]=(dp[i]+dp[i-1]*1ll*p[i])%mod;
        dp[i]=(dp[i]+dp[i-1]*1ll*p[a[i]])%mod;
        // printf("(%d)",dp[i]);
    }
    printf("%d\n",dp[n]);
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    p[0]=1;
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)Main();
}