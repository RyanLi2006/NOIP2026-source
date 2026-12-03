#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
const int N=6000,M=25000001,mod=1000000007;
int a[N],dp0[M],dp1[N],dp2[N];
unsigned long long dp3[N],dp4[N],dp5[N],dp6[N];
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T,n,p,i,j,x;
    for (scanf("%d%d",&c,&T);T;T--)
    {
        scanf("%d%d",&n,&p);
        for (i=1;i<=n;i++) scanf("%d",&a[i]);
        a[n+1]=0;
        dp0[0]=1;
        for (i=1;i<=n*n;i++) dp0[i]=(long long)dp0[i-1]*p%mod;
        for (i=1;i<=n;i++) dp1[i]=(dp1[i-1]+dp0[i])%mod;
        dp2[0]=dp3[0]=1;
        for (i=1;i<=n;i++)
        {
            dp2[i]=dp3[i]=dp4[i]=0;
            for (j=0;j<i;j++)
            {
                x=(dp2[j]+(dp1[i-1]-dp1[j]+mod)*dp4[j])%mod*dp0[(i-j-1)*j]%mod*dp3[i-j-1]%mod;
                dp2[i]=(dp2[i]+(unsigned long long)(dp1[i]-dp1[j]+mod)*x)%mod;
                dp4[i]+=x;
            }
            dp2[i]=(mod-dp2[i])%mod;
            dp4[i]=(mod-dp4[i]%mod)%mod;
            for (j=1;j<=i;j++)
            {
                x=(dp2[j]+(dp1[i]-dp1[j]+mod)*dp4[j])%mod*dp0[(i-j)*j]%mod*dp3[i-j]%mod;
                dp3[i]+=x;
            }
            dp3[i]=(mod-dp3[i]%mod)%mod;
        }
        dp5[0]=1;
        for (i=1;i<=n+1;i++)
        {
            dp5[i]=dp6[i]=0;
            for (j=0;j<i;j++)
            {
                if (a[j]<i) x=dp5[j]*dp0[(i-j-1)*j]%mod*dp3[i-j-1]%mod;
                else x=(dp5[j]+dp6[j])*dp0[(i-j-1)*j]%mod*dp3[i-j-1]%mod;
                if (a[i]<=j) dp5[i]+=x;
                else dp6[i]+=x;
            }
            dp5[i]=dp5[i]%mod*dp0[a[i]]%mod;
            dp6[i]=dp6[i]%mod*dp0[a[i]]%mod;
        }
        printf("%llu\n",dp5[n+1]);
    }
    return 0;
}