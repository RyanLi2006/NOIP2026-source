#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t;
    vector<int> v;
    while (t--)
    {
        v.clear();
        int x, y;
        cin >> x >> y;
        if (x == y) cout << x << "\n";
        else
            {
        int s = abs(y - x), ans = LLONG_MAX;
        for (int i = 1; i * i <= s; ++i)
            if (s % i == 0)
            {
                v.push_back(i);
                if (i * i != s) v.push_back(s / i);
            }
        for (int e : v)
        {
            int dx = 1ll * (x + e - 1) / e * e, dy = 1ll * (y + e - 1) / e * e;
            ans = min(ans, dx * dy / __gcd(dx, dy));
        }
        cout << ans << "\n";
    }}
    return 0;
}

