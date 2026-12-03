#include <bits/stdc++.h>
using namespace std;
#define FIO(filename)                    \
    freopen(filename ".in", "r", stdin); \
    freopen(filename ".out", "w", stdout);
using ll = long long;
template <typename T>
void read(T &x)
{
    x = 0;
    int f = 1;
    char c = getchar_unlocked();
    for (; c < '0' || c > '9'; c = getchar_unlocked())
        if (c == '-')
            f = -f;
    for (; c >= '0' && c <= '9'; c = getchar_unlocked())
        x = x * 10 + (c ^ '0');
    x *= f;
}
void solve()
{
    ll a, b;
    read(a);
    read(b);
    if (a == b)
        return cout << a << '\n', void();
    if (a > b)
        swap(a, b);
    ll tb = (b + (b - a) - 1) / (b - a) * (b - a);
    ll x = tb - b;
    ll g = __gcd(a + x, b + x);
    ll ans = (a + x) / g * (b + x);
    auto calc = [&](ll t)
    {
        ll tb = (b + t - 1) / t * t;
        ll x = tb - b;
        ll g = __gcd(a + x, b + x);
        ans = min(ans, (a + x) / g * (b + x));
    };
    for (ll y = 1; y * y <= b - a; y++)
    {
        if ((b - a) % y)
            continue;
        calc(y), calc((b - a) / y);
    }
    cout << ans << '\n';
}
int main()
{
    FIO("chord");
    int c, t;
    read(c);
    read(t);
    while (t--)
        solve();
    return 0;
}