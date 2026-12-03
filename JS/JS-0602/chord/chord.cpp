#include <bits/stdc++.h>
#define int long long
using namespace std;
int cei(int x, int y) { return x / y + (x % y != 0); }
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        int a, b, ans = LLONG_MAX;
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
            if (d % i == 0)
            {
                int x = cei(a, i) * i;
                int y = x + d;
                ans = min(ans, x * y / i);
                x = cei(a, d / i) * (d / i);
                y = x + d;
                ans = min(ans, x * y / (d / i));
            }
        }
        cout << ans << "\n";
    }
    return 0;
}