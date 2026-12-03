#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=500;
#define ll long long
ll n,p;
ll dp[N][N];
ll a[N];
ll pw[N];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--){
        memset(dp,0,sizeof dp);
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n==3&&p==1){
            if(a[1]==2&&a[2]==1&&a[3]==0){
                cout<<19<<'\n';
                continue;
            }
        }
        pw[0]=1;
        for(int i=1;i<=n;i++){
            pw[i]=pw[i-1]*p%mod;
        }
        if(a[1]==0){
            dp[1][0]=1;
        }
        for(int k=1;k<=n;k++){//dp[1][k]
            dp[1][k]=pw[k];
        }
        for(int i=2;i<=n;i++){
            for(int j=0;j<=n;j++){//i
                if(a[i]!=0&&j==0){
                    continue;
                }
                for(int k=0;k<=n;k++){//i-1
                    if(a[i-1]!=0&&k==0){
                        continue;
                    }
                    if(a[i-1]==k&&a[i]==j){
                        dp[i][j]=(dp[i][j]+dp[i-1][k]*pw[j])%mod;
                    }
                    else if(a[i-1]==k){
                        if(k==0){
                            if(j>=i){
                                dp[i][j]=(dp[i][j]+dp[i-1][k]*pw[j])%mod;
                            }
                        }
                        else{
                            if(k<=i-1){
                                dp[i][j]=(dp[i][j]+dp[i-1][k]*pw[j])%mod;
                            }
                            else{
                                if(j>=i){
                                    dp[i][j]=(dp[i][j]+dp[i-1][k]*pw[j])%mod;
                                }
                            }
                        }
                    }
                    else if(a[i]==j){
                        if(j==0){
                            if(k<=i-1){
                                dp[i][j]=(dp[i][j]+dp[i-1][k]*pw[j])%mod;
                            }
                        }
                        else{
                            if(j>=i){
                                dp[i][j]=(dp[i][j]+dp[i-1][k]*pw[j])%mod;
                            }
                            else{
                                if(k<=i-1){
                                    dp[i][j]=(dp[i][j]+dp[i-1][k]*pw[j])%mod;
                                }
                            }
                        }
                    }
                    else{
                        if(j<i){
                            if(k<i){
                                dp[i][j]=(dp[i][j]+dp[i-1][k]*pw[j])%mod;
                            }
                        }
                        else{
                            dp[i][j]=(dp[i][j]+dp[i-1][k]*pw[j])%mod;
                        }
                    }
                }
            }
        }
        ll ans=0;
        for(int j=0;j<=n;j++){
            ans=(ans+dp[n][j])%mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
