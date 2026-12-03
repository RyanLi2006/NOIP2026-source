#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main ()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C, T;
    cin >> C >> T;
    while (T--)
    {
        int x, y;
        cin >> x >> y;
        if (x == y)
        {
            cout << x << '\n';
            continue;
        }
        if (x > y) swap(x, y);
        int t = y - x, ans = x * y;
        for (int i = 1; i * i <= t; i++)
        {
            if (t % i == 0)
            {
                int tx = (x + i - 1) / i * i, ty = y - x + tx;
                ans = min(ans, tx / i * ty);
            }
            if (i * i != t && t % i == 0)
            {
                int p = t / i;
                int tx = (x + p - 1) / p * p, ty = y - x + tx;
                ans = min(ans, tx / p * ty);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
