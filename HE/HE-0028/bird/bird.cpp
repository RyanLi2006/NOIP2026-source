#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=505,mod=1e9+7;
int dp[N][N][3];
int a[N];
int n,p;

int qpow(int a,int b) {
    int res=1;
    while(b) {
        if(b & 1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}

void sol() {
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    memset(dp,0,sizeof(dp));
    dp[0][0][0]=1;
    for(int i=1;i<=n;i++) {
        int sum=0;
        for(int j=0;j<=n;j++) {
            sum=(sum+dp[i-1][j][0]+dp[i-1][j][1])%mod;
        }
        dp[i][a[i]][0]=qpow(p,a[i])*sum%mod;
        for(int j=0;j<=n;j++) {
            dp[i][j][1]=(dp[i][j][1]+dp[i-1][j][1]);
        }
        for(int j=0;j<=n;j++) dp[i][i][1]=(dp[i][i][1]+dp[i-1][j][1]+dp[i-1][j][0])%mod;
        dp[i][i][1]=(dp[i][i][1]+dp[i-1][i][2])%mod;
        for(int j=0;j<=n;j++) dp[i][j][1]=qpow(p,j)*dp[i][j][1]%mod;
        for(int j=i+1;j<=n;j++) dp[i][j][2]=qpow(p,j)*(dp[i-1][j][2]+1)%mod;
        if(a[i]==i) dp[i][a[i]][0]=0;
    }
    int ans=0;
    for(int i=0;i<=n;i++) {
        ans=(ans+dp[n][i][1]+dp[n][i][0])%mod;      
    }
    if(n>2) ans=(ans+p)%mod;
    cout<<ans<<'\n';
}

signed main() {
    freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
     int c,T;
     cin>>c>>T;
     while(T--) sol();
     return 0;
}