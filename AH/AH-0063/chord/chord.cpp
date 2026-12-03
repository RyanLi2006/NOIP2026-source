#include <bits/stdc++.h>
using namespace std;
#define int long long

int c, t;
int aa, bb, d;

int ttt(int x, int y)
{
    x = (x + d - 1) / d;
    y = x + 1;
    return x * y;
}

int solve(int a, int b)
{
    if (a > b) swap(a, b);
    int gcd = __gcd(a, b);
    a /= gcd; b /= gcd;
    d = b - a;
    // cout << a << ' ' << b << ' ' << d << ' ' << gcd << '\n';
    if (a == b) return a * gcd;
    else if (a == 1) return b * gcd;
    else if (d == 1) return a * b * gcd;
    else if (d < a) return ttt(a, b) * d * gcd;
    else
    {
        for (int i = a; i * i <= d; ++i)
        {
            if (d % i == 0)
                return (d + i) * gcd;
        }
        // cout << a << ' ' << b << ' ' << d << '\n';
        for (int i = a - 1; i > 1; --i)
        {
            if (d % i == 0 && d / i >= a)
                return (d + d / i) * gcd;
        }
        return 2 * d * gcd;
    }
    return a * b * gcd;
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while (t--)
    {
        cin >> aa >> bb;
        cout << solve(aa, bb) << '\n';
    }
    return 0;
}
