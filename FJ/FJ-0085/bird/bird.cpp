#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll rd(){
    char ch=getchar();
    ll f=1,x=0;
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-48;
        ch=getchar();
    }
    return x*f;
}
const ll N_ = 505,mod=1e9+7;
ll dp[N_][N_][N_];
ll N,p,a[N_],ans;
ll C,T;
inline ll qp(ll x,ll y=mod-2){
    ll res=1;
    while(y){
        if(y&1)res=res*x%mod;
        y>>=1;
        x=x*x%mod;
    }
    return res;
}
inline void work(){
    memset(dp,0,sizeof(dp));
    dp[0][0][0]=1;
    N=rd();p=rd();
    for(int i=1;i<=N;i++)a[i]=rd();
    for(int i=1;i<=N;i++)
    {
        if(i-2>=0)
        {
            for(int j=0;j<=i-2;j++)
                for(int t=j+1;t<=i-1;t++)dp[i][i][a[i]]=(dp[i][i][a[i]]+dp[i-1][j][t]*qp(p,a[i])%mod)%mod;
            for(int j=0;j<=i-2;j++)
            {
                for(int k=i;k<=N;k++)
                    for(int t=j+1;t<=N;t++)
                    dp[i][j][k]=(dp[i][j][k]+dp[i-1][j][t]*qp(p,k)%mod)%mod;
                for(int k=1;k<i;k++)
                    for(int t=j+1;t<=i-1;t++)
                    dp[i][j][k]=(dp[i][j][k]+dp[i-1][j][t]*qp(p,k)%mod)%mod;   
            }
        }
        dp[i][i][a[i]]=(dp[i][i][a[i]]+dp[i-1][i-1][a[i-1]]*qp(p,a[i])%mod)%mod;
        for(int k=i;k<=N;k++)
            dp[i][i-1][k]=(dp[i][i-1][k]+dp[i-1][i-1][a[i-1]]*qp(p,k)%mod)%mod;
        // for(int j=0;j<i;j++)
        //     for(int k=0;k<=N;k++)printf("dp[%d][%d][%d]=%lld\n",i,j,k,dp[i][j][k]);
        // printf("dp[%d][%d][%lld]=%lld\n",i,i,a[i],dp[i][i][a[i]]);
        // for(int j=0;j<i;j++){
        //     for(int k=j+1;k<=i-1;k++)
        //         for(int t=j+1;t<=N;t++)
        //             dp[i][j][t]=(dp[i][j][t]+dp[i-1][j][k]*qp(p,t)%mod)%mod;
        //     for(int k=i;k<=N;k++)
        //         for(int t=k;t<=N;t++)
        //             dp[i][j][t]=(dp[i][j][t]+dp[i-1][j][k]*qp(p,t)%mod)%mod;    
        //     for(int k=j+1;k<i;k++)
        //         dp[i][i][a[i]]=(dp[i][i][a[i]]+dp[i-1][j][k]*qp(p,a[i])%mod)%mod;
        // }
    }
    for(int j=0;j<N;j++)
        for(int t=j+1;t<=N;t++)
        ans=(ans+dp[N][j][t])%mod;
    ans=(ans+dp[N][N][a[N]])%mod;
    cout<<ans<<'\n';
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    C=rd();T=rd();
    while(T--){
        work();
        // clear();
    }
    return 0;
}