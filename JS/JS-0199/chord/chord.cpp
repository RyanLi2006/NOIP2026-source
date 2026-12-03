#include <bits/stdc++.h>
#define IOS ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0);
using namespace std;
typedef long long ll;
int c, T;
ll gcd(ll a, ll b)
{
    return (a % b == 0 ? b : gcd(b, a % b));
}
void solve()
{
    ll a, b;
    cin >> a >> b;
    if(a > b) swap(a, b);
    if(a == b || b % a == 0)
    {
        cout << b << "\n";
        return;
    }
    if(c <= 9 && c > 0)
    {
        ll t = b - a, ans = a * b / gcd(a, b), x, y;
        for(int i = 1; i <= b; i ++)
        {
            x = a + i, y = b + i;
            if(x * y / gcd(x, y) < ans) ans = x * y / gcd(x, y);
            if(gcd(x, y) == t) break;
        }
        cout << ans << "\n";
        return;
    }
    if(c <= 12 && c > 9)
    {
        cout << a * b << "\n";
        return;
    }
    if(c <= 15 && c > 12)
    {
        ll t = b - a;
        ll x = a % t == 0 ? a : a / t * t + t;
        ll y = b % t == 0 ? b : b / t * t + t;
        ll xx, yy, ans = a * b + 1;
        t = gcd(b, a);
        for(int i = 0; i <= x - a; i += t)
        {
            xx = a + i, yy = b + i;
            ans = min(ans, xx / gcd(xx, yy) * yy);
            if(ans == b + i) break;
        }
        cout << ans << "\n";
        return;
    }
    if(c <= 18 && c > 15)
    {
        ll t = b - a;
        ll x = a % t == 0 ? a : a / t * t + t;
        ll y = b % t == 0 ? b : b / t * t + t;
        cout << y << "\n";
        return;
    }
    ll t = b - a;
    ll x = a % t == 0 ? a : a / t * t + t;
    ll y = b % t == 0 ? b : b / t * t + t;
    ll xx, yy, ans = a * b + 1;
    t = gcd(x, y);
    for(int i = 2; i <= t; i ++)
    {
        while(t % i == 0) t /= i;
        if(t == 1)
        {
            t = i;
            break;
        }
    }
    for(int i = (a % t == 0 ? a : a / t * t + t) - a; i <= x - a; i += t)
    {
        xx = a + i, yy = b + i;
        ans = min(ans, xx / gcd(xx, yy) * yy);
        if(ans == b + i) break;
    }
    cout << ans << "\n";
    return;
}
int main()
{
    IOS;
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> T;
    while(T --) solve();
    return 0;
}
