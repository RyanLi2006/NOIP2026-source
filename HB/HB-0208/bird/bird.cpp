#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,p,ans,ans1,ans2;
int a[5005];
const int mod=1e9+7;
int read()
{
    int a=0;int b=1;char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
        {
            b=-1;
        }
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        a=(a<<3)+(a<<1)+c-'0';
        c=getchar();
    }
    return a*b;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read();t=read();
    while(t--)
    {
        n=read();p=read();
        for (int i=1;i<=n;i++)
        {
            a[i]=read();
        }
        for (int i=1;i<=n;i++)
        {
            for (int j=1;j<=n;j++)
            {
                for (int k=j;k<=n;k++)
                {
                    ans=0;
                    for (int xz=j;xz<=k;xz++)
                    {
                        for (int gg=1;gg<xz;gg++)
                        {
                            ans+=a[gg];
                        }
                        ans+=xz*(k-j+1);
                        for (int gg=k+1;gg<=n;gg++)
                        {
                            ans+=a[gg];
                        }
                    }
                    int bs=ans;
                    for (int pp=1;pp<=ans;pp++)
                    {
                        ans*=bs;
                    }
                    ans1+=(ans%mod);
                }
            }
        }
    }
    cout<<ans1<<endl;
    return 0;
}