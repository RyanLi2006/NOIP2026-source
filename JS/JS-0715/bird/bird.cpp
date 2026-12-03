#include<bits/stdc++.h>
using namespace std;
#define mod 1000000007LL
long long dp[82][82][6405],dp1[82][82][6405];
long long a[85];
long long fun(long long a,long long b)
{
    long long res=1,x=a;
    while(b)
    {
        if(b&1)
            res=(res*x)%mod;
        b>>=1;
        x=x*x%mod;
    }
    return res;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    while(t--)
    {
        memset(dp,0,sizeof dp);
        long long n,p,ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            dp[1][i][i]=dp1[1][i][i]=1;
        if(a[1]==0)
            dp[1][0][0]=1;
        for(int i=2;i<=n;i++)
        {
            for(int j=1;j<=n;j++)
            {
                for(int k=j;k<=i*n;k++)
                {
                    dp[i][j][k]=(dp1[i][j-1][k-1]+dp[i-1][j][k-j])%mod;
                    dp1[i][j][k]=dp[i][j][k];
                    if(j==a[i] && a[i]<i-1)
                        dp[i][j][k]=dp1[i][i-1][k+i-1-j];
                    if(i<=j && j<a[i-1])
                        dp[i][j][k]+=dp[i-1][a[i-1]][k-j];
                    if(a[i-1]==0 && j>=i)
                        dp[i][j][k]+=dp[i-1][0][k-j];
                    dp[i][j][k]%=mod;
                }
            }
            for(int k=0;k<=(i-1)*n && a[i]==0;k++)
            {
                dp[i][0][k]=dp1[i][i-1][k+i-1];
                if(a[i-1]==0)
                        dp[i][0][k]+=dp[i-1][0][k];
                if(a[i-1]>i-1)
                    dp[i][0][k]+=dp[i-1][a[i-1]][k];
                dp[i][0][k]%=mod;
            }
        }
        for(int i=0;i<=n*n;i++)
        {
            long long cnt=0;
            for(int j=0;j<=n;j++)
                cnt=(cnt+dp[n][j][i])%mod;
            ans=(cnt*fun(p,i)%mod+ans)%mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}
