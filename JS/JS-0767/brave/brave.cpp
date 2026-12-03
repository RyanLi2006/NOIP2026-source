// remember to check your long long
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int BS=1<<20;
int c,t,n,q,x[500005],sum[500005],l[500005],a[500005];
signed bp=BS;
char bt[BS];
inline char gc()
{
    if(bp==BS)
    {
        bp=0;
        fread(bt,BS,1,stdin);
    }
    return bt[bp++];
}
inline int read()
{
    int x=0,t=1;
    char c=gc();
    while((unsigned)(c-'0')>9)
    {
        if(c=='-') t=-1;
        c=gc();
    }
    while((unsigned)(c-'0')<=9)
    {
        x=10*x+c-'0';
        c=gc();
    }
    return x*t;
}
inline void myst()
{
    n=read(),q=read();
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+(a[i]=read());
    for(int i=1;i<=n;i++) x[i]=read();
    for(int i=n;i>=1;i--)
    {
        l[i]=i;

    }
    while(q--)
    {
        int b=read(),y=read(),r=read();

    }
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    if(c<=9)
    {
        while(t--)
        {
            n=read(),q=read();
            x[n+1]=2e9;
            for(int i=1;i<=n;i++) sum[i]=sum[i-1]+(a[i]=read());
            for(int i=1;i<=n;i++) x[i]=read();
            while(q--)
            {
                int b=read(),y=read(),r=read();
                int id=upper_bound(x+1,x+n+2,y)-x;
                r-=x[id]-y;
                if(r>=0)
                {
                    for(int i=id,j=id-1;i<=n;i++)
                    {
                        if(i>id) r-=x[i]-x[i-1];
                        if(r<0) break;
                        if(b>=a[i]) b+=a[i];
                        else if(j<=0) break;
                        else
                        {
                            r-=x[i]-x[j];
                            while(j>0&&b>=a[j]&&r>=0)
                            {
                                b+=a[j];
                                j--;
                                r-=x[j+1]-x[j];
                            }
                            r-=x[i]-x[j];
                            if(r<0||j==0||b<a[i]) break;
                            b+=a[i];
                        }
                    }
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
        return 0;
    }
    while(t--) myst();
}
