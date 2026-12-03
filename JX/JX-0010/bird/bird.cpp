#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const long long mod=1e9+7;
int c,t,n,a[N];
long long p,jc[N],dp[N][N];
long long read()
{
    long long sum=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
        sum=(sum<<3)+(sum<<1)+(c^48),c=getchar();
    return sum*f;
}
long long qpow(long long x,long long n)
{
    long long sum=1;
    while(n)
    {
        if(n&1) sum=sum*x%mod;
        x=x*x%mod;
        n>>=1;
    }
    return sum;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),t=read();
    while(t--)
    {
        n=read();p=read();
        for(int i=1;i<=n;i++)
            a[i]=read();
        if(n==1)
        {
            if(a[1]==0)
                printf("%lld\n",p+1);
            else
                printf("%lld\n",p);
            continue;
        }
        if(n==2)
        {
            printf("%lld\n",qpow(p,2)+qpow(p,3)+qpow(p,4));
            continue;
        }
        memset(dp,0,sizeof(dp));
        dp[0][0]=1;
        for(int i=1;i<=n;i++)
            for(int k=1;k<=n;k++)
                for(int j=n*n;j>=k;j--)
                    dp[i][j]=(dp[i][j]+dp[i-1][j-k])%mod;
        //for(int i=1;i<=n*n;i++)
         //       printf("%lld ",dp[n][i]);
        //cout<<endl;
        long long ans=0;
        for(int i=1;i<=n*n;i++)
            ans=(ans+dp[n][i]*qpow(p,i)%mod)%mod;
        printf("%lld\n",ans);
    }
    return 0;
}
//daobile...AFO.buhuibaoli
//luogu:cuiwl123
