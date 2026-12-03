#include <bits/stdc++.h>
using namespace std;
int cid,t,n,p,a[5001],f[5001],pw[5001],g[5001][5001];
const int mod=1e9+7;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&cid,&t);
    while(t--)
       {
       scanf("%d%d",&n,&p);
       pw[0]=1;
       for(int i=1;i<=n;i++)scanf("%d",&a[i]),pw[i]=1ll*pw[i-1]*p%mod;
       for(int i=0;i<=n;i++)
           {
           f[i]=0;
           for(int j=0;j<=n;j++)g[i][j]=0;
           }
       for(int i=0;i<=n;i++)g[1][i]=pw[i];
       for(int i=1;i<n;i++)
           {
           for(int j=0;j<=n;j++)g[i+1][j]=(g[i+1][j]+g[i][j])%mod;
           for(int j=1;j<=n;j++)g[i+1][j]=(g[i+1][j]+g[i+1][j-1])%mod;
           for(int j=1;j<=n;j++)g[i+1][j]=1ll*g[i+1][j]*pw[j]%mod;
           }
       f[0]=1;
       for(int i=1;i<=n;i++)
           {
           if(a[i]<i)f[i]=(f[i]+f[i-1])%mod;
           for(int j=i-2;j>=0;j--)
               for(int k=a[i]+1;k<i;k++)
                   if(k-(j+1)>=0)f[i]=(f[i]+1ll*f[j]*g[i-j-1][k-(j+1)]%mod*pw[j+1]%mod)%mod;
           }
       int ans=0;
       for(int i=0;i<=n;i++)
           for(int j=1;j<=n;j++)
               if(j-(i+1)>=0)ans=(ans+1ll*f[i]*g[n-i][j-(i+1)]%mod*pw[i+1]%mod)%mod;
               else ans=(ans+f[i])%mod;
       printf("%d\n",ans);
       }
    return 0;
}
