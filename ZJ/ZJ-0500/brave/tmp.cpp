#include <bits/stdc++.h>
using namespace std;
#define int long long 
constexpr int maxn=5e5+10;
int c,T,n,q,ans,L[maxn],R[maxn],a[maxn],x[maxn],pre[maxn],suf[maxn];
unordered_map<int,bool>mp[maxn];
void init()
{
    for(int i=1;i<=n;++i)
    {
        L[i]=i-1;
        R[i]=i+1;
        mp[i].clear();
    }
    L[1]=R[n]=0;
}
void del(int x)
{
    L[R[x]]=L[x];
    R[L[x]]=R[x];
}
void sol_1_9()
{
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;++i)
    {
        scanf("%lld",&a[i]);
    }
    for(int i=1;i<=n;++i)
    {
        scanf("%lld",&x[i]);
    }
    while(q--)
    {
        init();
        int b,y,r;
        scanf("%lld%lld%lld",&b,&y,&r);
        int p=lower_bound(x+1,x+1+n,y)-x;
        if(p==n+1)
        {
            printf("%lld ",b);
            continue;
        }
        int tim=x[p]-y;
        if(tim>r)
        {
            printf("%lld ",b);
            continue;
        }
        bool f=1;
        while(p)
        {
            if(mp[p].count(b))
            {
                break;
            }
            mp[p][b]=1;
            if(b>=a[p])
            {
                b+=a[p];
                int nxt,dis;
                if(f)
                {
                    nxt=R[p];
                    dis=x[nxt]-x[p];
                }
                else
                {
                    nxt=L[p];
                    dis=x[p]-x[nxt];
                }
                if(tim+dis>r)
                {
                    break;
                }
                del(p);
                p=nxt;
                tim+=dis;
            }
            else
            {
                f^=1;
                int nxt,dis;
                if(f)
                {
                    nxt=R[p];
                    dis=x[nxt]-x[p];
                }
                else
                {
                    nxt=L[p];
                    dis=x[p]-x[nxt];
                }
                if(tim+dis>r)
                {
                    break;
                }
                p=nxt;
                tim+=dis;
            }
        }
        printf("%lld ",b);
    }
    printf("\n");
}
void sol_10_12()
{
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;++i)
    {
        scanf("%lld",&a[i]);
        pre[i]=pre[i-1]+a[i];
    }
    for(int i=n;i>=1;--i)
    {
        suf[i]=suf[i+1]+a[i];
    }
    for(int i=1;i<=n;++i)
    {
        scanf("%lld",&x[i]);
    }
    while(q--)
    {
        int b,y,r;
        scanf("%lld%lld%lld",&b,&y,&r);
        int p=lower_bound(x+1,x+1+n,y)-x;
        if(p==n+1)
        {
            printf("%lld ",b);
            continue;
        }
        int tim=x[p]-y;
        if(tim>r)
        {
            printf("%lld ",b);
            continue;
        }
        bool f=1;
        int LL=p,RR=p;
        while(1<=p&&p<=n)
        {
            if(b>=30)
            {
                if(f)
                {
                    b+=suf[R[p]];
                }
                else
                {
                    b+=pre[L[p]];
                }
                break;
            }
            if(mp[p].count(b))
            {
                break;
            }
            mp[p][b]=1;
            if(b>=a[p])
            {
                b+=a[p];
                int nxt,dis;
                if(f)
                {
                    nxt=p+1;
                    dis=x[nxt]-x[p];
                }
                else
                {
                    nxt=p-1;
                    dis=x[p]-x[nxt];
                }
                if(tim+dis>r)
                {
                    break;
                }
                p=nxt;
                tim+=dis;
            }
            else
            {
                f^=1;
                int nxt,dis;
                if(f)
                {
                    nxt=RR+1;
                    dis=x[nxt]-x[p];
                }
                else
                {
                    nxt=LL-1;
                    dis=x[p]-x[nxt];
                }
                if(tim+dis>r)
                {
                    break;
                }
                p=nxt;
                tim+=dis;
            }
            RR=max(RR,p);
            LL=min(LL,p);
        }
        printf("%lld ",b);
    }
    printf("\n");
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        if(1<=c&&c<=9)
        {
            sol_1_9();
        }
        else if(10<=c&&c<=12)
        {
            sol_10_12();
        }
    }
    return 0;
}