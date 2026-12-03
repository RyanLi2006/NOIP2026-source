#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q;
struct node{
    long long attr,w;
}a[500005];
int v[500005];
bool cmp(node x,node y)
{
    return x.w<y.w;
}
long long stattr,ww;
long long ti;
long long wmax,wmin;
long long dfs(long long att,long long we,long long k,long long time,long long fx,long long rr,long long ll,long long rrr,long long lll)
{
    if(rr>0 && ll>0 && (rrr==rr && lll==ll))
    {
        return att;
    }
    if(time<0)
    {
        return att;
    }
    if((k>n && fx==1)|| (k<1 && fx==-1))
    {
        return att;
    }
    if(v[k]==1)
    {
        return dfs(att,a[k+fx].w,k+fx,time-(long long)abs(a[k+fx].w-we),fx,rr,ll,rrr,lll);
    }
    if(att>=a[k].attr)
    {
        v[k]=1;
        return dfs(att+a[k].attr,a[k+fx].w,k+fx,time-(long long)abs(a[k+fx].w-we),fx,rr,ll,rrr,lll);
    }
    else
    {
        long long aa=rr,bb=ll;
        if(fx==1)
        {
            aa=k;
        }
        if(fx==-1)
        {
            bb=k;
        }
        long long aaa=rrr,bbb=lll;
        if(fx==1 && rr==k)
        {
            aaa=k;
        }
        if(fx==-1 && ll==k)
        {
            bbb=k;
        }
        return dfs(att,a[k-fx].w,k-fx,time-(long long)abs(a[k-fx].w-we),-fx,aa,bb,aaa,bbb);
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i].attr);
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i].w);
        }
        a[0].w=-1000000001;
        a[n+1].attr=0;
        a[n+1].w=1000000001;
        while(q--)
        {
            scanf("%lld%lld%lld",&stattr,&ww,&ti);
            if(ww>a[n].w)
            {
                printf("%lld ",stattr);
                continue;
            }
            for(int i=0;i<=n+1;i++)
            {
                v[i]=0;
            }
            for(int i=1;i<=n;i++)
            {
                if(a[i].w>ww && a[i-1].w<ww)
                {
                    printf("%lld ",dfs(stattr,a[i].w,i,ti-(long long)(a[i].w-ww),1,-1,-1,-1,-1));
                    break;
                }
            }
        }
        printf("\n");
    }
    return 0;
}
