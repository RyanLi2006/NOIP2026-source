#include <bits/stdc++.h>
using namespace std;
#define int long long 
constexpr int maxn=5e6+10;
constexpr int INF=(LLONG_MAX>>1)-1ll;
int C,T;
int n,q;
int a[maxn],x[maxn];
int nxt[maxn][2];
void del(int p)
{
    int nnn=nxt[p][0];
    int ppp=nxt[p][1];
    nxt[nnn][1]=ppp;
    nxt[ppp][0]=nnn;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",a+i);
        }
        for(int i=1;i<=n;++i)
        {
            scanf("%lld",x+i);
        }
        x[0]=-INF;
        x[n+1]=INF;
        a[0]=INF;
        a[n+1]=INF;
        for(int _=1,b,y,r;_<=q;++_)
        {
            scanf("%lld%lld%lld",&b,&y,&r);
            for(int i=1;i<=n;++i)
            {
                nxt[i-1][0]=i;
                nxt[i+1][1]=i;
            }
            nxt[n][0]=0;
            nxt[1][1]=0;
            nxt[n+1][0]=nxt[0][0]=0;
            nxt[n+1][1]=nxt[0][1]=0;
            int idx=lower_bound(x+1,x+n+1,y)-x;
            int tim=abs(x[idx]-y);
            int hurt=b;
            bool rev=0;
            if(y>x[n])
            {
                printf("%lld ",hurt);
                continue;
            }
            if(tim>r)
            {
                printf("%lld ",hurt);
                continue;
            }
            else if(tim==r)
            {
                hurt+=(hurt>=a[idx])*a[idx];
                printf("%lld ",hurt);
                continue;
            }
            if(hurt<a[idx])
            {
                rev^=1;
            }
            else
            {
                hurt+=a[idx];
                del(idx);
            }
            int cnt=1;
            while(1)
            {
                int now=nxt[idx][rev];
                tim+=abs(x[now]-x[idx]);
                idx=now;
                if(!idx)
                {
                    break;
                }
                if(tim>r)
                {
                    break;
                }
                if(hurt<a[idx])
                {
                    rev^=1;
                }
                else
                {
                    hurt+=a[idx];
                    del(idx);
                }
                ++cnt;
                if(cnt>=(n<<1))
                {
                    break;
                }
            }
            printf("%lld ",hurt);
        }
        putchar('\n');
    }
    return 0;
}
