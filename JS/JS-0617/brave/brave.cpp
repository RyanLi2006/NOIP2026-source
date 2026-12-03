#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[600005],x[600005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        int n,q;
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)scanf("%lld",a+i);
        for(int i=1;i<=n;i++)scanf("%lld",x+i);
        while(q--)
        {
            int b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            if(y<x[1])
            {
                for(int i=1;i<=n&&x[i]-y<=r;i++)
                {
                    if(b<a[i])break;
                    b+=a[i];
                }
                printf("%lld ",b);
                continue;
            }
            if(y>x[n])
            {
                printf("%lld ",b);
                continue;
            }
            int p=lower_bound(x+1,x+1+n,y)-x-1,llim,rlim;
            llim=p+1,rlim=p;
            while(r>=0)
            {
                if(r<x[rlim]-y)break;
                p=rlim;
                r-=x[rlim]-y;
                y=x[rlim];
                while(p+1<=n&&r>=x[p+1]-y)
                {
                    p++;
                    r-=x[p]-y;
                    y=x[p];
                    if(b<a[p])break;
                    b+=a[p];
                    rlim=max(rlim,p);
                }
                if(rlim==n)break;
                if(r<x[p+1]-y)break;
                if(r<y-x[llim])break;
                p=llim;
                r-=y-x[llim];
                y=x[llim];
                while(p-1>=1&&r>=y-x[p-1])
                {
                    p--;
                    r-=y-x[p];
                    y=x[p];
                    if(b<a[p])break;
                    b+=a[p];
                    llim=min(llim,p);
                }
                if(llim==1)break;
                if(r<y-x[p-1])break;
                if(llim>rlim)break;
                if(b<a[llim]&&b<a[rlim])break;
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
