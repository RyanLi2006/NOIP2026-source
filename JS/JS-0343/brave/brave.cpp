#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,b,y,r,l0,r0,ans,ans1,ans2,a[500010],x[500010];
int jd1[500010],jd2[500010],jd3[500010],jd4[500010],s[500010];
void solveA()
{
    for(int i=1;i<=n;i++)
        s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)
        jd1[i]=max(jd1[i-1],a[i]-s[i-1]);
    for(int i=1;i<=n;i++)
        jd2[i]=x[i]-x[1];
    while(q--)
    {
        scanf("%lld%lld%lld",&b,&y,&r);
        ans1=ans2=0;
        l0=1,r0=n;
        while(l0<=r0)
        {
            int mid=(l0+r0)>>1;
            if(jd1[mid]<=b)
            {
                ans1=mid;
                l0=mid+1;
            }
            else r0=mid-1;
        }
        l0=1,r0=n;
        while(l0<=r0)
        {
            int mid=(l0+r0)>>1;
            if(jd2[mid]<=(r-(x[1]-y)))
            {
                ans2=mid;
                l0=mid+1;
            }
            else r0=mid-1;
        }
        printf("%lld ",b+s[min(ans1,ans2)]);
    }
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++)
            scanf("%lld",&x[i]);
        if(c>=15&&c<=19)
        {
            solveA();
            continue;
        }
        while(q--)
        {
            scanf("%lld%lld%lld",&b,&y,&r);
            if(y<x[1])l0=0,r0=1;
            else if(y>x[n])l0=n,r0=n+1;
            else
            {
                l0=1,r0=n;
                while(r0-l0>1)
                {
                    int mid=(l0+r0)>>1;
                    if(x[mid]>y)r0=mid;
                    else l0=mid;
                }
            }
            bool fx=1;
            for(;;)
            {
                if((fx&&r0==n+1)||(!fx&&l0==0)||(a[r0]>b&&a[l0]>b))break;
                if(fx)
                {
                    if(x[r0]-y>r)break;
                    r=r-(x[r0]-y);
                    y=x[r0];
                    if(a[r0]>b)fx=0;
                    else b+=a[r0++];

                }
                else
                {
                    if(y-x[l0]>r)break;
                    r=r-(y-x[l0]);
                    y=x[l0];
                    if(a[l0]>b)fx=1;
                    else b+=a[l0--];

                }
            }
            printf("%lld ",b);
        }
        puts("");
    }
    return 0;
}
