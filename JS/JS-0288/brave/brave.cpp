#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7;
struct node
{
    int s,w;
}a[N];
int c,t,n,q,vis[N];
int cmp(node a,node b)
{
    return a.s<b.s;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i].w);
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i].s);
          sort(a+1,a+n+1,cmp);
        for(int i=1;i<=q;i++)
        {
             int b,x,r,tot=1,id,idd=-1,ans1=-1,ans2=-1;
            scanf("%lld%lld%lld",&b,&x,&r);
            for(int j=1;j<=n;j++)
            {
                if(a[j].s<x)id=j;
                if(a[j].s>=x)
                {
                    idd=j;
                    break;
                }
            }

            if(idd==-1)idd=n+1;
            ans1=idd-1;ans2=idd;
            for(int j=idd;j<=n&&j>=1;j+=tot)
            {
                if(r<=0||b<a[ans1].w&&b<a[ans2].w)break;
                if(a[j].w>b&&tot==1)
                {
                    tot=-tot;
                    r-=2*abs(x-a[j].s);
                    ans2=j;
                    if(b<a[ans1].w)break;
                    j=ans1+1;
                }
                else if(a[j].w>b)
                {
                    tot=1;
                    r-=2*abs(x-a[j].s);
                    ans1=j;
                    if(b<a[ans2].w)break;
                    j=ans2-1;
                }
                else  if(abs(x-a[j].s)<=r)
                {
                    b+=a[j].w;
                }
                else break;
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
