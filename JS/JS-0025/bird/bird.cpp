#include <bits/stdc++.h>
#define int long long
using namespace std;
int A[7];
int d[7][7][7][7][7][7];
inline void dp(int n,int a1,int a2,int a3,int a4,int a5,int a6) {
    if(d[a1][a2][a3][a4][a5][a6]) return ;
    d[a1][a2][a3][a4][a5][a6]=1;
    int a[7]={a1,a2,a3,a4,a5,a6};
    int b[7];
    for(int i=1;i<=n;++i)
        for(int j=1;j<=n;++j)
            for(int k=j;k<=n;++k) {
                if(j<=i && i<=k) {
                    for(int ll=0;ll<=5;++ll) b[ll]=a[ll];
                    for(int u=j-1;u<k;++u) b[u]=i;
                    dp(n,b[0],b[1],b[2],b[3],b[4],b[5]);
                    
                }
            }
}
int power[42];
const int mod=1000000007;
signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T; cin >> c >> T;
    for(int te=1;te<=T;++te) {
        int n,m; cin >> n >> m;
        power[0]=1;
        for(int i=1;i<=41;++i)
            power[i]=power[i-1]*m%mod;
        A[1]=A[2]=A[3]=A[4]=A[5]=A[6]=0;
        for(int i=1;i<=n;++i) cin >> A[i];
        for(int i=0;i<=n;++i)
            for(int j=0;j<=n;++j)
                for(int k=0;k<=n;++k)
                    for(int o=0;o<=n;++o)
                        for(int u=0;u<=n;++u)
                            for(int p=0;p<=n;++p)
                                d[i][j][k][o][u][p]=0;
        dp(n,A[1],A[2],A[3],A[4],A[5],A[6]);
        int ans=0;
        for(int i=0;i<=n;++i)
            for(int j=0;j<=n;++j)
                for(int k=0;k<=n;++k)
                    for(int o=0;o<=n;++o)
                        for(int u=0;u<=n;++u)
                            for(int p=0;p<=n;++p)
                                if(d[i][j][k][o][u][p]) ans+=power[i+j+k+o+u+p];
        cout << ans%mod << "\n";
    }
    return 0;
}