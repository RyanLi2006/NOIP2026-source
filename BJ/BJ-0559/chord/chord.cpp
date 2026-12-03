#include <bits/stdc++.h>
using namespace std;
#define il inline
typedef long long ll;
il ll gcd(ll a, ll b)
{
    return b ? gcd(b, a % b) : a;
}
il ll lcm(ll a, ll b)
{
    return a / gcd(a, b) * b;
}
int c, lim = 1e5;
ll a, b;
il void solve()
{
    ll ans = lcm(a, b);
    if(a > b) swap(a, b);
    if(b % a == 0)
    {
        cout << b << "\n";
        return;
    }
    for(ll x = 1;x <= lim;++x) ans = min(ans, lcm(a + x, b + x));
    for(ll x = b;x >= max(b - lim, 1ll);--x) ans = min(ans, lcm(1ll * a + x, 1ll * b + x));
    for(ll x = (a + b) / 2;x >= max((a + b) / 2 - lim, 1ll);--x) ans = min(ans, lcm(a + x, b + x));
    for(ll x = (a + b) / 2;x <= (a + b) / 2 + lim;++x) ans = min(ans, lcm(a + x, b + x));
    for(ll y = 1;y <= b / y;++y)
    {
        if(a % y == 0) ans = min(ans, min(lcm(a + y, b + y), lcm(a + a / y, b + a / y)));
        if(b % y == 0) ans = min(ans, min(lcm(a + y, b + y), lcm(a + b / y, b + b / y)));
    }
    cout << ans << "\n";
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int t;
    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        solve();
    }
    return 0;
}
