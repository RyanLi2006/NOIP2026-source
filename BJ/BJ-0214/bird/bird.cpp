#include<iostream>
#include<cstdio>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
const int N=5e3+5;
int c,t,n,a[N];
ll p,dp[N][N],sum1[N],ans;
int Check(int x){
    if(x==11||x==15||x==16||x==22||x==23)
        return 4;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%lld",&n,&p);
        for(int i=1;i<=n;i++)
            scanf("%d",&a[i]);
            ans=0;
            dp[0][0]=1;sum1[0]=1;
            for(int i=1;i<=n;i++){
                if(a[i]==0){
                    dp[i][0]=sum1[i-1];
                    sum1[i]=dp[i][0];
                }
                else dp[i][0]=0,sum1[i]=0;
                dp[i][i]=1;
                for(int j=1;j<=i-1;j++){
                    dp[i][j]=dp[j][j];
                    sum1[i]=(sum1[i]+dp[i][j])%mod;
                    dp[i][i]=(dp[i][i]+sum1[j])%mod;
                }
                sum1[i]=(sum1[i]+dp[i][i])%mod;
            }
            for(int i=0;i<=n;i++){
                ans=(ans+dp[n][i])%mod;
            }
            printf("%lld\n",ans);
    }
    return 0;
}
