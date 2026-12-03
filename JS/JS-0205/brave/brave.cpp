#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,q;
struct node
{
    ll x;
    ll t;
    ll l;
    ll r;
}a[500002];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll C,T;
    scanf("%lld%lld",&C,&T);
    while(T--)
    {
       scanf("%lld%lld",&n,&q);
       a[0].r=1;
       for(int i=1;i<=n;i++)
           scanf("%lld",&a[i].x);
       for(int i=1;i<=n;i++)
           scanf("%lld",&a[i].t);
       while(q--)
       {
           ll k,x,r,t=1;
            scanf("%lld%lld%lld",&k,&x,&r);
            a[0].r=1;
            for(int i=1;i<=n;i++)
            {
                a[i].l=i-1;
                a[i].r=i+1;
            }
            while(t<=n&&a[t].t<x)t++;
           while(1)
               {
               while(t<=n&&a[t].t<=x+r&&a[t].x<=k)
               {
                   a[a[t].l].r=a[t].r;
                   a[a[t].r].l=a[t].l;
                   k+=a[t].x;
                   t=a[t].r;
               }
               if(t>n||a[t].t>x+r)
               {
                   printf("%lld ",k);
                   break;
               }
               ll lak=k;
               r-=a[t].t-x;
               x=a[t].t;
               t=a[t].l;
               while(t>=1&&a[t].t>=x-r&&a[t].x<=k)
               {
                   a[a[t].l].r=a[t].r;
                   a[a[t].r].l=a[t].l;
                   k+=a[t].x;
                   t=a[t].l;
               }
               if(t<1||a[t].t<x-r||k==lak)
               {
                   printf("%lld ",k);
                   break;
               }
               r-=x-a[t].t;
               x=a[t].t;
               t=a[t].r;
           }
       }
       printf("\n");
    }
    return 0;
}
