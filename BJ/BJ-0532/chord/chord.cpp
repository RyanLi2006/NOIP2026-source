#include <iostream>
#define int long long
using namespace std;

int c, t, a, b;

int gcd(int x, int y)
{
    return (y == 0)?x:gcd(y, x % y);
}

int cal(int x, int y, int d)
{
    x = (x + d - 1) / d * d, y = (y + d - 1) / d * d;
    return x / gcd(x, y) * y;
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;
        if (a > b) swap(a, b);
        int d = b - a, ans = a / gcd(a, b) * b;
        for (int i = 1; i * i <= d; ++i)
            if (d % i == 0)
            {
                ans = min(ans, cal(a, b, i));
                ans = min(ans, cal(a, b, d/i));
            }
        cout << ans << '\n';
    }
    return 0;
}
