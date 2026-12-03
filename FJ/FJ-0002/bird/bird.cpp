#include<bits/stdc++.h>
const int N=5000,mod=1e9+7;
int n,P,lp[N*N+5],a[N+5];
int f[N+5];
int g[N+5][N+5],t[N+5][N+5],qz[N+5][N+5];
int dp[N+5],ans;
int ksm(int x,int y){
    int s=1;
    while(y){
        if(y&1)s=1ll*s*x%mod;
        x=1ll*x*x%mod,y>>=1;
    }
    return s;
}
void csub(int &x,int y){
    x-=y;
    if(x<0)x+=mod;
}
void cplus(int &x,int y){
    x+=y;
    if(x>=mod)x-=mod;
}
void clean(){
    for(int i=1;i<=n;++i){
        for(int j=1;j<=n;++j)g[i][j]=t[i][j]=qz[i][j]=0;
        dp[i]=f[i]=0;
    }
    ans=0;
}
void work(){
    scanf("%d%d",&n,&P);
    int sm=0;
    lp[0]=1;
    for(int i=1;i<=n*n;++i)lp[i]=1ll*lp[i-1]*P%mod;
    for(int i=1;i<=n;++i)sm=(sm+lp[i])%mod;
    for(int i=1;i<=n;++i)scanf("%d",&a[i]);
    for(int i=1;i<=n;++i){
        if(i==1){
            for(int j=1;j<=n;++j)if(j!=1)t[i][j]=lp[j];
        }
        else{
            int sa=0;
            for(int j=i-1;j>=1;--j)if(g[i-1][j]){
                if(j!=1)cplus(t[i][j-1],g[i-1][j]);
                cplus(sa,g[i-1][j]);
            }
            for(int j=n-1;j>=1;--j)cplus(t[i][j],t[i][j+1]);
            for(int j=i+1;j<=n;++j)cplus(t[i][j],sa);
            int s=0;
            for(int j=1;j<=n;++j)cplus(s,t[i-1][j]);
            for(int j=1;j<=n;++j)if(j!=i){
                cplus(t[i][j],s);
            }
            for(int j=1;j<=n;++j)if(j!=i){
                t[i][j]=1ll*t[i][j]*lp[j]%mod;
            }
        }
        for(int j=1;j<=n;++j)qz[i][j]=(qz[i][j-1]+t[i][j])%mod;
        for(int j=2;j<=i;++j){
            g[i][j]=1ll*f[i-j+1]*lp[(j-1)*(i-j+1)]%mod*(0ll+mod+qz[j-1][n]-qz[j-1][i]+qz[j-1][j-2])%mod;
        }
        f[i]=ksm(sm,i);
        for(int j=2;j<=i;++j)csub(f[i],g[i][j]);
        for(int j=1;j<=n;++j)csub(f[i],t[i][j]);
        g[i][1]=f[i];
    }
    //for(int i=1;i<=n;++i)printf("%d\n",f[i]);
    ans=f[n];
    f[0]=1;
    for(int i=1;i<=n;++i){
        if(a[i]>i||a[i]==0){
            dp[i]=f[i-1];
        }
        for(int j=2;j<=i-1;++j){
            if((a[i]>i||a[i]<j)&&(a[j-1]<j-1||a[j-1]>i-1))cplus(dp[i],1ll*f[i-j]*lp[(j-1)*(i-j)]%mod*dp[j-1]%mod);
        }
        if(a[i]!=i)cplus(dp[i],dp[i-1]);
        dp[i]=1ll*dp[i]*lp[a[i]]%mod;
        //printf("%d\n",dp[i]);
        if(a[i]<i)cplus(ans,1ll*dp[i]*f[n-i]%mod*lp[(n-i)*i]%mod);
    }
    printf("%d\n",ans);
}
int caseid,Tcase;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&caseid,&Tcase);
    while(Tcase--){
        clean();
        work();
    }
    return 0;
}