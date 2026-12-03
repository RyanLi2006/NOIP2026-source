#include<bits/stdc++.h>

using namespace std;

#define int long long

int gcd (int a, int b)
{
    if (!b)
        return a;
    return gcd (b, a % b);
}

int lcm (int a, int b)
{
    return a / gcd (a, b) * b;
}

void solve()
{
    int a, b;
    cin >> a >> b;
    if (a > b)
        swap (a, b);
    if (a == b)
    {
        cout << a << "\n";
        return;
    }
    int ans = lcm (a, b);
    if (a <= b - a)
    {
        for (int k = 2; k * k <= b - a && k <= (b - a) / a; k++)
        {
            if ( (b - a) % k != 0)
                continue;
            int x = (b - a) / k - a;
            if (x >= 0)
                ans = min (ans, lcm (a + x, b + x) );
            x = k - a;
            if (x >= 0)
                ans = min (ans, lcm (a + x, b + x) );
        }
    }
    else
    {
        int k = a / (b - a);
        if (k * (b - a) - a < 0)
            k++;
        int x = k * (b - a) - a;
        ans = min (ans, lcm (a + x, b + x) );
    }
    int k = b / a;
    for (k; k > 1; k--)
    {
        if ( (b - a * k) % (k - 1) == 0)
        {
            int x = (b - a * k) / (k - 1);
            if (x > 0)
            {
                ans = min (ans, lcm (a + x, b + x) );
                break;
            }
        }
    }
    cout << ans << "\n";
}

void solve1()
{
    int a, b;
    cin >> a >> b;
    if (a > b)
        swap (a, b);
    cout << b - a + 1 << "\n";
}

signed main()
{
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    ios::sync_with_stdio (false);
    cin.tie (0);
    int c, T;
    cin >> c >> T;
    while (T--)
    {
        if (10 <= c && c <= 12)
            solve1();
        else
            solve();
    }
    return 0;
}
