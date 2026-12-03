#include <bits/stdc++.h>
using namespace std;
const int N=5010;
const int Mod=1e9+7;
typedef long long ll;

int qpow(int x,ll y) {
    int z=1;
    for(;y;y>>=1) {
        if(y&1) z=1ll*z*x%Mod;
        x=1ll*x*x%Mod;
    }
    return z;
}

void Add(int &x,int y) {
    x+=y;
    if(x>=Mod) x-=Mod;
}

void Dec(int &x,int y) {
    x-=y;
    if(x<0) x+=Mod;
}

int T;
int n,p,pp[N*N],spp[N*N];
int a[N];
int f[N],g[N][2];
int dp[N];

int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%*d%d",&T);
    while(T--) {
        scanf("%d%d",&n,&p);
        pp[0]=1;
        for(int i=1;i<=n*n;i++) pp[i]=1ll*pp[i-1]*p%Mod;
        spp[0]=1;
        for(int i=1;i<=n*n;i++) spp[i]=(spp[i-1]+pp[i])%Mod;
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        f[0]=g[0][0]=1,g[0][1]=0;
        for(int i=1;i<=n;i++) {
            g[i][0]=f[i-1],g[i][1]=1ll*f[i-1]*(spp[i]+Mod-spp[0])%Mod;
            for(int j=1;j<i;j++) {
                Dec(g[i][0],1ll*f[i-j-1]*pp[j*(i-j-1)]%Mod*g[j][1]%Mod);
                Dec(g[i][0],1ll*f[i-j-1]*pp[j*(i-j-1)]%Mod*g[j][0]%Mod*(spp[i-1]+Mod-spp[j])%Mod);
                Dec(g[i][1],1ll*f[i-j-1]*pp[j*(i-j-1)]%Mod*g[j][1]%Mod*(spp[i]+Mod-spp[j])%Mod);
                Dec(g[i][1],1ll*f[i-j-1]*pp[j*(i-j-1)]%Mod*g[j][0]%Mod*(spp[i-1]+Mod-spp[j])%Mod*(spp[i]+Mod-spp[j])%Mod);
            }
            f[i]=0;
            for(int j=1;j<=i;j++) {
                Add(f[i],1ll*f[i-j]*pp[j*(i-j)]%Mod*g[j][1]%Mod);
                Add(f[i],1ll*f[i-j]*pp[j*(i-j)]%Mod*g[j][0]%Mod*(spp[i]+Mod-spp[j])%Mod);
            }
            // printf("%d:%d %d %d\n",i,f[i],g[i][0],g[i][1]);
        }
        dp[0]=1;
        for(int i=1;i<=n;i++) {
            dp[i]=0;
            if(a[i]>i || a[i]==0) Add(dp[i],1ll*f[i-1]*pp[a[i]]%Mod);
            for(int j=1;j<i;j++) {
                if(a[i]<=i && j<a[i]) continue;
                if(a[j]>j && i>a[j]) continue;
                Add(dp[i],1ll*f[i-j-1]%Mod*pp[j*(i-j-1)]%Mod*dp[j]%Mod*pp[a[i]]%Mod);
            }
            // printf("%d:%d\n",i,dp[i]);
        }
        int ans=f[n];
        for(int i=1;i<=n;i++) {
            if(a[i]<=i) Add(ans,1ll*f[n-i]*pp[i*(n-i)]%Mod*dp[i]%Mod);
        }
        printf("%d\n",ans);
    }
    return 0;
}
//10:56