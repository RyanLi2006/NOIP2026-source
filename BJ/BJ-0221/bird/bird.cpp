#include<bits/stdc++.h>
using namespace std;

#define int long long
const int mod=1e9+7;

const int MAXN=5005;
int dp[85][85][85][2],a[MAXN];

int qpow(int x,int y){
    int ans=1;
    while(y!=0){
        if(y%2==1)  ans*=x,ans%=mod;
        y/=2;
        x*=x;x%=mod;
    }
    return ans;
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,p;
        cin>>n>>p;
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        dp[0][0][1][0]=1;
        int ans=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                for(int k=1;k<=i;k++){
                    if(a[i]!=i /*&& j!=a[i]*/){
                        dp[i][a[i]][1][0]+=qpow(p,a[i])*dp[i-1][j-1][k][1]%mod;
                        dp[i][a[i]][1][0]%=mod;
                        dp[i][a[i]][1][0]+=qpow(p,a[i])*dp[i-1][j-1][k][0]%mod;
                        dp[i][a[i]][1][0]%=mod;
                    }
                }
                if(j>i)    continue;
                //if(j==a[i]) continue;
                for(int k=1;k<=i;k++){
                    if(i-k+1<=j){
                        for(int x=1;x<=n;x++)
                            for(int y=1;y<=n;y++){
                                dp[i][j][k][1]+=qpow(p,j*k)*dp[i-k][x][y][1]%mod;
                                dp[i][j][k][1]%=mod;
                            }
                        for(int x=0;x<=n;x++){
                            dp[i][j][k][1]+=qpow(p,j*k)*dp[i-k][x][1][0]%mod;
                            dp[i][j][k][1]%=mod;
                        }
                    }
                }
            }
        }
        for(int i=0;i<=n;i++){
            for(int j=0;j<=n;j++){
                ans+=dp[n][i][j][1];ans%=mod;ans+=dp[n][i][j][0];ans%=mod;
            }
        }
        /*for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                for(int k=1;k<=n;k++){
                    cout<<dp[i][j][k][1];
                }
            }
            cout<<'\n';
        }for(int i=1;i<=n;i++){
            for(int j=0;j<=n;j++){
                for(int k=1;k<=n;k++){
                    cout<<dp[i][j][k][0];
                }
            }
            cout<<'\n';
        }*/
        cout<<ans<<'\n';
    }
    return 0;
}
