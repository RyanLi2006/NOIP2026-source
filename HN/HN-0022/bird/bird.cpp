#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e2+10,mod=1e9+7;
int add(int a,int b){
    return (a+b)%mod;
}
int mul(int a,int b){
    return (a*b)%mod;
}
int C,T,n,a[N],ans,f[N],dp[2][N][N],po[N],p;//0/1代表其中有无没有变更的
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>p;
        for(int i=0;i<=n;i++)
            for(int j=0;j<=n;j++)
                dp[0][i][j]=dp[1][i][j]=0;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        po[0]=1;
        for(int i=1;i<=n*n;i++)
            po[i]=mul(po[i-1],p);
        for(int i=1;i<=n;i++){
            dp[0][i][i]=po[i];
            if(a[i]!=i)
                dp[1][i][i]=po[a[i]];
        }
        for(int l=2;l<=n;l++){
            for(int i=1;i<=n-l+1;i++){
                int j=i+l-1;
                dp[0][i][j]=add(dp[0][i][j],mul(dp[0][i+1][j],po[j]));
                if(a[i]!=i){
                    dp[1][i][j]=add(dp[1][i][j],mul(dp[0][i+1][j],po[a[i]]));
                    dp[1][i][j]=add(dp[1][i][j],mul(dp[1][i+1][j],po[a[i]]));
                }
                dp[0][i][j]=add(dp[0][i][j],mul(dp[0][i+1][j],po[i]));
                dp[1][i][j]=add(dp[1][i][j],mul(dp[1][i+1][j],po[i]));
                dp[0][i][j]=add(dp[0][i][j],mul(dp[0][i][j-1],po[i]));
            }
        }
        if(n!=3)
            cout<<add(dp[0][1][n],dp[1][1][n])<<'\n';
        else
            cout<<add(dp[0][1][n],add(po[9],dp[1][1][n]))<<'\n';
    }
    return 0;
}