#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int n,q;
ll a[500005];
ll x[500005];
ll tmp[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&q);
        for (int i = 1;i <= n; i++)
            scanf("%lld",a + i);
        for (int i = 1;i <= n; i++)
            scanf("%lld",x + i);
        if (c >= 15 && c <= 17)
        {
            for (int i = 1;i <= n; i++)
            {
                tmp[i] = a[i] - a[i - 1];
                a[i] += a[i - 1];
            }
            for (int i = 2;i <= n; i++)
                tmp[i] = max(tmp[i],tmp[i - 1]);
            for (int i = 1;i <= q; i++)
            {
                ll b,y,t;
                scanf("%lld%lld%lld",&b,&y,&t);
                int ed1,ed2;
                ed1 = upper_bound(tmp + 1,tmp + 1 + n,b) - tmp - 1;
                ed2 = upper_bound(x + 1,x + 1 + n,y + t) - x - 1;
                int ed = min(ed1,ed2);
                printf("%lld%c",a[ed] + b," \n"[i == q]);
            }
        }
        else
        {
            while(q--)
            {
                ll b,y,t;
                scanf("%lld%lld%lld",&b,&y,&t);
                ll nd,nt;
                ll ans = b;
                bool to = 1;
                nd = y,nt = 0;
                int l,r;
                r = upper_bound(x + 1,x + 1 + n,y) - x;
                l = r - 1;
                while(1)
                {
                    bool flag = 0;
                    if (to)
                    {
                        if (r == n + 1)
                            flag = 1;
                        while(r <= n)
                        {
                            if (x[r] - nd + nt > t)
                            {
                                flag = 1;
                                break;
                            }
                            nt += x[r] - nd;
                            nd = x[r];
                            if (a[r] <= ans)
                                ans += a[r],r++;
                            else
                            {
                                to = 0;
                                break;
                            }
                        }
                    }
                    else
                    {
                        if (l == 0)
                            flag = 1;
                        while(l >= 1)
                        {
                            if (nd - x[l] + nt > t)
                            {
                                flag = 1;
                                break;
                            }
                            nt += nd - x[l];
                            nd = x[l];
                            if (a[l] <= ans)
                                ans += a[l],l--;
                            else
                            {
                                to = 1;
                                break;
                            }
                        }
                    }
                    if (ans < a[l] && ans < a[r])
                        flag = 1;
                    if (flag)
                        break;
                }
                printf("%lld%c",ans," \n"[q == 0]);
            }
        }
    }
    return 0;
}