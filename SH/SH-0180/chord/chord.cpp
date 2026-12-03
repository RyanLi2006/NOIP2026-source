#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b;
void print(__int128 x)
{
    if (x > 9)
        print(x / 10);
    putchar(x % 10 + '0');
}
__int128 lcm(int x, int y)
{
    return __int128(1) * x * y / __gcd(x, y);
}
__int128 calc(int i)
{
    if (i == 1)
        return lcm(a, b);
    return lcm(a + abs(i - a % i), b + abs(i - a % i));
}
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        __int128 ans = 1e20;
        cin >> a >> b;
        if (a > b)
            swap(a, b);
        int d = b - a;
        if (d == 0)
        {
            cout << a << "\n";
            continue;
        }
        for (int i = 1; i * i <= d; i++)
        {
            if (d % i != 0)
                continue;
            ans = min(ans, calc(i));
            ans = min(ans, calc(d / i));
        }
        print(ans);
        puts("");
    }
}