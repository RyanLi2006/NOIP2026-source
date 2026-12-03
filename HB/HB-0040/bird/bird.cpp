#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int MOD=1e9+7;

int add(int a,int b) {
    return a+b>=MOD?a+b-MOD:a+b;
}

constexpr int N=85;
int n,p,a[N];
int dp[N][N][N*N];
int pw[N*N];
int sum[N*N];

void solve() {
    cin>>n>>p;
    pw[0]=1;
    for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%MOD;
    for(int i=1;i<=n;i++) cin>>a[i];
    dp[0][0][0]=1;
    for(int i=1;i<=n;i++) {
        for(int l=1;l<=i;l++) {
            if(l>i-1&&a[i]<i-1) continue;
            for(int k=0;k<=n*n;k++) {
                if(a[i]+k>n*n) break;
                if(dp[i-1][l][k]==0) break;
                dp[i][0][k+a[i]]=add(dp[i][0][k+a[i]],dp[i-1][l][k]);
            }
        }
        for(int j=1;j<i;j++) {
            for(int l=1;l<=i;l++) {
                if(l>i-1&&j<i-1) continue;
                for(int k=0;k<=n*n;k++) {
                    if(j+k>n*n) break;
                    dp[i][j][k+j]=add(dp[i][j][k+j],dp[i-1][l][k]);
                }
            }
        }
        for(int l=1;l<=n;l++) {
            for(int k=0;k<=n*n;k++) {
                if(i+k>n*n) break;
                dp[i][i][k+i]=add(dp[i][i][k+i],dp[i-1][l][k]);
            }
        }
        for(int j=i=1;j<=n;j++) {
            for(int l=1;l<=n;l++) {
                if(l>i-1&&j<i-1) continue;
                for(int k=0;k<=n*n;k++) {
                    if(j+k>n*n) break;
                    dp[i][j][k+j]=add(dp[i][j][k+j],dp[i-1][l][k]);
                }
            }
        }
        for(int j=i-1;j<=n;j++) {
            for(int k=0;k<=n*n;k++) {
                dp[i][j][k+j]=add(dp[i][j][k+j],dp[i-1][0][k]);
            }
        }
    }
    int ans=0;
    for(int i=0;i<=n*n;i++) {
        for(int j=1;j<=n;j++) {
            sum[i]=add(sum[i],dp[n][j][i]);
        }
    }
    for(int i=0;i<=n*n;i++) {
        ans=add(ans,sum[i]*pw[i]%MOD);
    }
    cout<<ans<<'\n';
    return ;
}

signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--) {
        solve();
        memset(dp,0,sizeof dp);
    }
    return 0;
}