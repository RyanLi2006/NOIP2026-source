#include <bits/stdc++.h>
#define int long long
using namespace std;

int f(int x, int y)
{
    if (x%y == 0) return x/y;
    return x/y+1;
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(0), cin.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        c = b-a;
        int ans = 9e18;
        if (c == 0) ans = a;
        for (int i = 1; i * i <= c; i++)
        {
            if (c%i != 0) continue;
            int j = c/i;
            int ti = f(a, i) * i, tj = f(a, j) * j;
            ans = min(ans, ti * (ti + c) / i);
            ans = min(ans, tj * (tj + c) / j);
        }
        cout << ans << '\n';
    }

    return 0;
}

