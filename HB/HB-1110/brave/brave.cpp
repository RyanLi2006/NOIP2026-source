#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define N 500005
ll read()
{
    ll ret = 0, sgn = 0, ch = getchar();
    while (!isdigit(ch)) sgn |= ch == '-', ch = getchar();
    while (isdigit(ch)) ret = ret * 10 + ch - '0', ch = getchar();
    return sgn ? -ret : ret;
}
int c, t;
struct Flag
{
    int a;
    bool m = 0;
} flag[N];
map <ll, int> bb;
int work(ll att, ll now, ll tim, Flag g[], int l, int r)
{
    if (now >= r)
        return att;
    int f = 1;
    for (int i = 1; i <= tim; i++)
    {
        now += f;
        int nowid = bb[now];
        if (g[nowid].m)
        {
            if (att >= g[nowid].a)
            {
                att += g[nowid].a;
                g[nowid].m = 0;
            }
            else
            {
                f = -1;
            }
        }
        if ((now <= l && f == -1) || (now >= r && f == 1))
            return att;
    }
    return att;
}
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c = read(), t = read();
    while (t--)
    {
        int n, q, aa[N], ans[N];
        ll x, b, y, rr;
        int l = 1, r = n;
        memset(flag, 0, sizeof(flag));

        n = read(), q = read();
        for (int i = 1; i <= n; i++)
            aa[i] = read();
        for (int i = 1; i <= n; i++)
        {
            x = read();
            bb[x] = i;
            flag[i].m = 1;
            flag[i].a = aa[i];
        }

        for (int j = 1; j <= q; j++)
        {
            b = read(), y = read(), rr = read();
            ans[j] = work(b, y, rr, flag, l, r);
        }
        for (int j = 1; j <= q; j++)
            printf("%d ", ans[j]);
        puts("");
    }
    return 0;
}
/*
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++
rp++
RP++

by yyz45
*/
