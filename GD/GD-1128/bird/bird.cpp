#include<cstdio>
#include<iostream>
using namespace std;
long long qpow(long long a,long long b,long long mod) {
    long long s=1ll;
    while(b) {
        if(b&1) s=s*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return s;
}
const long long mod=1000000000ll+7;
int a[5100];
long long f[5100][5100][2];
void solve() {
    int n;
    long long p;
    scanf("%d%lld",&n,&p);
    for(int i=1;i<=n;i++) {
        scanf("%d",&a[i]);
    }
    f[0][1][1]=1ll;
    for(int i=1;i<=n;i++) {
        for(int j=0;j<=n;j++) f[i][j][0]=f[i][j][1]=0ll;
        for(int j=0;j<=n;j++) {
            if(a[i]>i) {
                f[i][a[i]][1]+=f[i-1][j][0]*qpow(p,a[i],mod)%mod;
                f[i][a[i]][1]%=mod;
                f[i][a[i]][1]+=f[i-1][j][1]*qpow(p,a[i],mod)%mod;
                f[i][a[i]][1]%=mod;
            }
            if(j<i) f[i][j][0]+=f[i-1][j][0]*qpow(p,j,mod)%mod;
        }
        for(int j=1;j<=i;j++) {
            for(int k=0;k<=n;k++) {
                f[i][i][0]+=f[j-1][k][0]*qpow(p,(long long)i*(i-j+1),mod)%mod;
                f[i][i][0]%=mod;
                f[i][i][0]+=f[j-1][k][1]*qpow(p,(long long)i*(i-j+1),mod)%mod;
                f[i][i][0]%=mod;
            }
        }
        // for(int j=0;j<=n;j++) {
        //     printf("{%lld,%lld}  ",f[i][j][0],f[i][j][1]);
        // }
        // printf("\n");
    }
    long long Ans=0ll;
    for(int i=0;i<=n;i++) {
        Ans+=f[n][i][0]+f[n][i][1];
        Ans%=mod;
    }
    printf("%lld\n",Ans);
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int Id,q;
    scanf("%d%d",&Id,&q);
    while(q--) {
        solve();
    }
}
/*
0 1
3 1
2 1 0
*/