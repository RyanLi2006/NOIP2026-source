#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

#define int long long

int a, b;

int gcd(int x, int y)
{
    return y == 0 ? x : gcd(y, x % y);
}
int lcm(int x, int y)
{
    return x * y / gcd(x, y);
}

int calc(int num)
{
    int x = a + (num - a % num) % num;
    int y = b + (num - b % num) % num;
    //cout << x << ' ' << y << endl;
    return lcm(x, y);
}

signed main()
{
    ios::sync_with_stdio(false);
    cout.tie(0), cin.tie(0);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t; cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;
        if (a == b)
        {
            cout << a << '\n';
            continue;
        }
        if (a < b) swap(a, b);
        int ans = 1e18;
        for (int i = 1; i * i <= a - b; i++)
        {
            if ((a - b) % i == 0)
            {
                ans = min(ans, calc(i));
                ans = min(ans, calc((a - b) / i));
            }
        }
        cout << ans << '\n';
    }

    return 0;
}

