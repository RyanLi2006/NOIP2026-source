#include<bits/stdc++.h>
using namespace std;
int c,n,q,t,d=1;
long long m,a[500005],x[500005],b[500005],y[500005],r[500005];
long long li(int o,int p)
{
    if(y[p]<x[o])
    {
    m=*lower_bound(x+1,x+o+1,y[p]);
    while(r[p]>=abs(x[m]-y[p]))
    {
    r[p]-=abs(x[m]-y[p]);
    if(b[p]>=a[m])
    {
        b[p]+=a[m];
        y[p]=x[m];
    }
    else
    {
        if(d==-1) d=1;
        else d=-1;
    }
    m+=d;
    if(m>o||m<1) break;
    }
    return b[p];
    }
    else return b[p];
}
void suan(int o,int p)
{
    for(int i=1;i<=o;i++)
    {
        scanf("%lld",&a[i]);
    }
    for(int i=1;i<=o;i++)
    {
        scanf("%lld",&x[i]);
    }
    for(int i=1;i<=p;i++)
    {
        scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
    }
    for(int i=1;i<=q;i++)
    {
        printf("%lld ",li(o,i));
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    for(int i=1;i<=t;i++)
    {
        scanf("%d%d",&n,&q);
        suan(n,q);
        printf("\n");
    }
    return 0;
}
