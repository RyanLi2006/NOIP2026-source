#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read()
{
    ll ret = 0, sgn = 0, ch = getchar();
    while (!isdigit(ch)) sgn |= ch == '-', ch = getchar();
    while (isdigit(ch)) ret = ret * 10 + ch - '0', ch = getchar();
    return sgn ? -ret : ret;
}
ll absv(ll x)
{
    return x >= 0 ? x : -x;
}
ll lcm(ll x, ll y)
{
    return x * y / __gcd(x, y);
}
ll c, t, a, b;
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    c = read(), t = read();
    while (t--)
    {
        a = read(), b = read();
        if (a > b)
            swap(a, b);
        ll c, ka, kb, d, h;
        c = absv(a - b);
        if (c == __gcd(a, b))
        {
            printf("%lld\n", lcm(a, b));
            continue;
        }
        else if (c == 0)
        {
            printf("%lld\n", a);
            continue;
        }
        else if (lcm(a, b) == b)
        {
            printf("%lld\n", b);
            continue;
        }
        if (c > a)
        {
            ka = c / a, kb = b / c;
            d = max(ka, kb);
            if (c % d == 0)
                c /= d;
            ll x = c - a;
            a = c;
            b += x;
            printf("%lld\n", lcm(a, b));
        }
        else
        {
            ll ans = LONG_LONG_MAX;
            for (int i = c; i >= c - 200000; i--)
            {
                ll ak = a + i, bk = b + i;
                ll res = lcm(ak, bk);
                ans = min(res, ans);
            }
            printf("%lld\n", ans);
        }
    }
    return 0;
}
