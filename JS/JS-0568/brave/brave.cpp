#include <bits/stdc++.h>

using namespace std;
int c,t;
long long n,q;
long long a[500002];
long long d1[500002];
long long b[500002];
long long d2[500002];
long long r[500002];
int tw(long long x,long long l,long long r)
{
    long long mid;
    while(l<r-1)
    {
        mid=(l+r)>>1;
        if(d1[mid]<x)
        {
            l=mid;
        }
        else
        {
            r=mid;
        }
    }
    return r;
}
long long abc(long long b,long long d,long long ri)
{
    int l,r,f=1,l1=0,r1=0;
    l=d-1;
    r=d;
    while(ri>=0)
    {
        if(b>=a[d])
        {
            b+=a[d];
            ri-=abs(d1[d]-d1[d+f]);
            d+=f;
            l1=r1=0;
            if(a[d]==0x3f3f3f3f||a[d]==-0x3f3f3f3f)
            {
                break;
            }
        }
        else
        {
            if(l1==1&&r1==1)
            {
                break;
            }
            f*=-1;
            if(f>0)
            {
                d=r;
                l1=1;
            }
            else
            {
                d=l;
                r1=1;
            }
            ri=ri-r+l;
        }
    }
    return b;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        memset(a,0,sizeof(a));
        memset(d1,0,sizeof(d1));
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&d1[i]);
        }
        a[0]=d1[0]=-0x3f3f3f3f;
        a[n+1]=d1[n+1]=0x3f3f3f3f;
        for(int i=1;i<=q;i++)
        {
            scanf("%lld%lld%lld",&b[i],&d2[i],&r[i]);
            int di=tw(d2[i],0,n+1);
            printf("%lld ",abc(b[i],di,r[i]-d1[di]+d2[i]));
        }
        printf("\n");
    }
    return 0;
}
