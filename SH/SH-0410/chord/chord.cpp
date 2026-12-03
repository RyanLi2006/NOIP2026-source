// 51min
#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b, g, ans, pr[20], ct, fac[20];
void calc(int x)
{
    int x1 = ((x - a) % x + x) % x, x2 = ((x - b) % x + x) % x;
    if (x1 == x2)
        ans = min(ans, (a + x1) * (b + x2) / x);
}
int qpow(int x, int y)
{
    int res = 1;
    while (y)
    {
        if (y & 1)
            res *= x;
        x *= x, y /= 2;
    }
    return res;
}
void dfs(int id, int val)
{
    if (id > ct)
        return calc(val);
    for (int i = 0; i <= fac[id]; i++)
        dfs(id + 1, val * qpow(pr[id], i));
}
signed main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        ct = 0;
        for (int i = 0; i < 20; i++)
            fac[i] = 0;
        cin >> a >> b;
        if (a == b)
        {
            cout << a << endl;
            continue;
        }
        if (a > b)
            swap(a, b);
        g = __gcd(a, b), ans = a * b / g;
        int x = b - a;
        for (int i = 2; i * i < b - a; i++)
        {
            if (x % i == 0)
                pr[++ct] = i;
            while (x % i == 0)
                fac[ct]++, x /= i;
        }
        if (x != 1)
            pr[++ct] = x, fac[ct]++;
        dfs(1, 1);
        cout << ans << endl;
    }
    return 0;
}