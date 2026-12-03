#include <bits/stdc++.h>
using namespace std;
#define int long long

struct node
{
    int b,y,r,id,ans;
};

bool cmp(node p,node q)
{
    return p.b < q.b;
}

bool cmp2(node p,node q)
{
    return p.id < q.id;
}

int sum[200010];
int ans[200010];
node q[200010];
int a[200010];
int x[200010];
int l[200010];
int r[200010];

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%lld%lld",&c,&T);
    while (T--)
    {
        int n,Q;
        scanf("%lld%lld",&n,&Q);
        for (int i = 1;i <= n;i++)
        {
            scanf("%lld",&a[i]);
        }
        for (int i = 1;i <= n;i++)
        {
            scanf("%lld",&x[i]);
        }
        if (c >= 15 && c <= 17)
        {
            for (int i = 1;i <= Q;i++)
            {
                scanf("%lld%lld%lld",&q[i].b,&q[i].y,&q[i].r);
                q[i].id = i;
                q[i].ans = upper_bound(x + 1,x + n + 1,q[i].y + q[i].r) - x - 1;
            }
            sort(q + 1,q + Q + 1,cmp);
            for (int i = 1;i <= n;i++)
            {
                sum[i] = sum[i - 1] + a[i];
            }
            x[n + 1] = 1e18;
            int cur = 1;
            for (int i = 1;i <= n + 1;i++)
            {
                int d = x[i] - sum[i - 1];
                while (q[cur].b < d && cur <= Q)
                {
                    q[cur].ans = min(q[cur].ans,i - 1);
                    cur++;
                }
            }
            sort(q + 1,q + Q + 1,cmp2);
            for (int i = 1;i <= Q;i++)
            {
                printf("%lld ",q[i].b + sum[q[i].ans]);
            }
            putchar('\n');
            continue;
        }
        while (Q--)
        {
            for (int i = 1;i <= n;i++)
            {
                l[i] = i - 1;
                r[i] = i + 1;
            }
            x[0] = -1e18;
            r[0] = 1;
            x[n + 1] = 1e18;
            l[n + 1] = n;
            int b,y,R;
            scanf("%lld%lld%lld",&b,&y,&R);
            if (y > x[n])
            {
                printf("%lld ",b);
                continue;
            }
            bool f = true;
            int p = y;
            int nxt = lower_bound(x + 1,x + n + 1,y) - x;
            if (abs(x[nxt] - p) > R)
            {
                printf("%lld ",b);
                continue;
            }
            R -= abs(x[nxt] - p);
            if (b >= a[nxt])
            {
                r[l[nxt]] = r[nxt];
                l[r[nxt]] = l[nxt];
                b += a[nxt];
            }
            else
            {
                f ^= 1;
            }
            int lst = p;
            p = nxt;
            while (true)
            {
                if (f)
                {
                    nxt = r[p];
                }
                else
                {
                    nxt = l[p];
                }
                if (abs(x[nxt] - x[p]) > R)
                {
                    break;
                }
                R -= abs(x[nxt] - x[p]);
                if (b >= a[nxt])
                {
                    r[l[nxt]] = r[nxt];
                    l[r[nxt]] = l[nxt];
                    b += a[nxt];
                }
                else
                {
                    f ^= 1;
                    if (nxt == lst)
                    {
                        break;
                    }
                }
                lst = p;
                p = nxt;
            }
            printf("%lld ",b);
        }
        putchar('\n');
    }
    return 0;
}
