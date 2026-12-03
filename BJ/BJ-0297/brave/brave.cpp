#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;

typedef long long LL;
LL a[500005],sf[500005],sb[500005],nf[500005],nb[500005],x[500005],ans[500005];
struct node
{
    LL id,b,r,y;
}ct[500005];
bool cmp(node x,node y){
    return x.b < y.b;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    if (c >= 15 && c <= 17)
    {
        while (t--)
        {
            LL n,q;
            scanf("%lld%lld",&n,&q);
            for (int i = 1;i <= n;i++)
                scanf("%lld",&a[i]),sf[i] = sf[i-1]+a[i];
            for (int i = 1;i <= n;i++)
                scanf("%lld",&x[i]);
            for (int i = 1;i <= q;i++)
            {
                LL b,y,r;
                scanf("%lld%lld%lld",&b,&y,&r);
                ct[i] = node{i,b,r,y};
            }
            sort(ct+1, ct+q+1, cmp);
            int now = 1,add = 0;
            for (int i = 1;i <= q;i++)
            {
                LL bt = ct[i].b;
                while (now <= n)
                {
                    if (bt+add < a[now]) break;
                    add += a[now];
                    now++;
                }
                ans[ct[i].id] = bt+add;
                int p = upper_bound(x+1, x+n+1, ct[i].y+ct[i].r)-x-1;
                ans[ct[i].id] = min(ans[ct[i].id],sf[p]+bt);
            }
            for (int i = 1;i <= q;i++)
                printf("%lld ",ans[i]);
            printf("\n");
        }
        return 0;
    }
    while (t--)
    {
        LL n,q;
        scanf("%lld%lld",&n,&q);
        for (int i = 1;i <= n;i++)
            scanf("%lld",&a[i]),sf[i] = sf[i-1]+a[i],nf[i] = a[i]-sf[i-1];
        for (int i = n;i >= 1;i--)
            sb[i] = sb[i+1]+a[i],nb[i] = a[i]-sb[i+1];
        for (int i = 1;i <= n;i++)
            scanf("%lld",&x[i]);
        while (q--)
        {
            LL b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            if (y > x[n])
            {
                printf("%lld ",b);
                continue;
            }
            if (y < x[1])
            {
                r -= x[1]-y;
                LL p = 1;
                while (r >= 0 && p <= n)
                {
                    if (b < a[p]) break;
                    b += a[p],p++;
                    if (p > n) break;
                    r -= x[p]-x[p-1];
                }
                printf("%lld ",b);
                continue;
            }
            LL p1 = lower_bound(x+1, x+n+1, y)-x,p2 = p1-1,dir = 0;
            r -= x[p1]-y;
            while (r >= 0)
            {
                if (!dir)
                {
                    if (b >= a[p1])
                    {
                        p1++,b += a[p1-1];
                        if (p1>n || r < x[p1]-x[p1-1])
                            break;
                        r -= x[p1]-x[p1-1];
                    }
                    else
                    {
                        dir = 1;
                        if (r < x[p1]-x[p2]) break;
                        r -= x[p1]-x[p2];
                    }
                }
                else
                {
                    if (b >= a[p2])
                    {
                        p2--,b += a[p2+1];
                        if (p2<1 || r < x[p2+1]-x[p2]) break;
                        r -= x[p2+1]-x[p2];
                    }
                    else
                    {
                        dir = 0;
                        if (r < x[p1]-x[p2]) break;
                        r -= x[p1]-x[p2];
                    }
                }
                if (b<a[p1] && b<a[p2]) break;
                if (c >= 10 && c <= 12 && b > 30)
                {
                    if (!dir)
                    {
                        if (x[n]-x[p1] <= r) b += sf[n]-sf[p1-1];
                        else
                        {
                            LL pos = upper_bound(x+p1, x+n+1, r+x[p1])-x-1;
                            b += sf[pos]-sf[p1-1];
                        }
                    }
                    else
                    {
                        if (x[p2]-x[1] <= r) b += sf[p2];
                        else
                        {
                            LL pos = lower_bound(x+1, x+p2+1, x[p2]-r)-x;
                            b += sf[p2]-sf[pos-1];
                        }
                    }
                    break;
                }

            }
            printf("%lld ",b);
        }
        for (int i = 0;i <= n;i++) sf[i] = sb[i] = 0;
        printf("\n");
    }
    return 0;
}
