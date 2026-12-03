#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7,N=5010;
int n,p,pw[N],dp[N][N],a[N];
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--){
        cin>>n>>p;
        pw[0]=1;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pw[i]=pw[i-1]*p%mod;
        }
        for(int i=0;i<=n;i++)dp[0][i]=1;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++){
				dp[i][j]=dp[i][j-1];
                for(int k=1;k<=j;k++)dp[i][j]=(dp[i][j]+pw[k]*dp[i-1][j-k+1]%mod)%mod;
                dp[i][i+1]=(dp[i][i+1]+dp[i][j])%mod;
            }
            dp[i][0]=dp[i][i+1];
            for(int j=1;j<=i;j++)dp[i][0]=(dp[i][0]+dp[j-1][j]*dp[i-j][0]%mod)%mod;
        }
        cout<<dp[n][0]<<"\n";
    }
    return 0;
}
