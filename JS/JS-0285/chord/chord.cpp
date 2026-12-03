#include <bits/stdc++.h>
#define int long long
using namespace std;
int C_, Q, x, y;
int gcd(int a, int b)
{
    return __gcd(a, b);
}
int lcm(int a, int b)
{
    return a / gcd(a, b) * b;
}
int cal(int z)
{
    return lcm(x + z, y + z);
}
int ord(int z)
{
    return (x + z - 1) / z * z;
}
void init()
{
    cin >> x >> y;
    if (x == y)
    {
        cout << x << '\n';
        return;
    }
    if (x > y) swap(x, y);
    if (y % x == 0)
    {
        cout << y << '\n';
        return;
    }
    if (y - x == 1)
    {
        cout << x * y << '\n';
        return;
    }
    int ans = lcm(x, y), z = y - x;
    for (int i = 1; i <= z / i; i++)
    {
        ans = min(ans, cal(ord(i) - x));
        ans = min(ans, cal(ord(z / i) - x));
    }
    cout << ans << '\n';
}
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> C_ >> Q;
    for (; Q; Q--) init();
    return 0;
}
