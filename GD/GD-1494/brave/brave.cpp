#include <bits/stdc++.h>
using namespace std;
using ll = long long;

constexpr int N = 5e5 + 5;
int c, t;
int n, q;
int a[N];
int x[N];
int vis[N];

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    scanf("%d%d", &c, &t);

    while (t--)
    {
        scanf("%d%d", &n, &q);

        for (int i = 1; i <= n; ++i)
            scanf("%d", &a[i]);

        for (int i = 1; i <= n; ++i)
            scanf("%d", &x[i]);

        while (q--)
        {
            memset(vis, 0, sizeof vis);

            ll b, y, r;

            scanf("%lld%lld%lld", &b, &y, &r);

            int right = lower_bound(x + 1, x + 1 + n, y) - x, l = right - 1;
            int now = right;
            ll res = b;
            int way = 1;
            r += y - x[l];

            while (1)
            {
                bool flag = 0;
                if (a[right] > res && a[l] > res)
                    break;

                if (way)
                {
                    if (now > n || now < 1)
                    {
                        flag = 1;
                        break;
                    }

                    while (res >= a[now] && now <= n)
                    {
                        if (r - abs(x[now] - x[now - 1]) < 0)
                        {
                            flag = 1;
                            break;
                        }

                        r -= abs(x[now] - x[now - 1]);

                        if (!vis[now])
                            res += a[now++], vis[now - 1] = 1;

                        right = now - 1;
                    }

                    --now;

                    if (now > n || now < 1)
                    {
                        flag = 1;
                        break;
                    }
                }

                else
                {
                    if (now > n || now < 1)
                    {
                        flag = 1;
                        break;
                    }

                    while (res >= a[now] && now >= 1)
                    {
                        if (r - abs(x[now] - x[now + 1]) < 0)
                        {
                            flag = 1;
                            break;
                        }

                        r -= abs(x[now] - x[now + 1]);

                        if (!vis[now])
                            res += a[now--], vis[now + 1] = 1;

                        l = now + 1;
                    }

                    if (now > n || now < 1)
                    {
                        flag = 1;
                        break;
                    }

                    ++now;
                }

                way ^= 1;

                if (flag)
                    break;
            }

            printf("%lld ", res);
        }

        printf("\n");
    }

    return 0;
}