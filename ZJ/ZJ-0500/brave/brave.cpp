#include <bits/stdc++.h>
using namespace std;
#define int long long 
constexpr int maxn=5e5+10;
int c,T,n,q,ans,L[maxn],R[maxn],a[maxn],x[maxn];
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
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--)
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
    return 0;
}