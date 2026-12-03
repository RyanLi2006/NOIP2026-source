#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll x, ll y)
{
    if (!y) return x;
    return gcd(y, x%y);
}
ll lcm(ll x, ll y)
{
    ll res = x*y/gcd(x, y);
    return res;
}
int c, t;
ll a, b, ans;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;
        if (a == b)
        {
            cout << a << '\n';
            continue;
        }
        if (a > b) swap(a, b);
        if (b-a == 1)
        {
            cout << a*b << '\n';
            continue;
        }
        if (b-a <= 1e4)
        {
            ans = lcm(a, b);
            for (int i = 1; i <= 1e6; i++)
            {
                ans = min(ans, lcm(a+i, b+i));
            }
            cout << ans << '\n';
            continue;
        }
        ll tim = 1;
        while (gcd(a, b) != a)
        {
            a++;
            b++;
            tim++;
            if (tim == 4e6) break;
        }
        ans = b;
        cout << ans << '\n';
    }
    return 0;
}
