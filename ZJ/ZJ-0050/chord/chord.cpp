#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios_base::sync_with_stdio(false), cin.tie(0);

    int C, T; cin >> C >> T;
    while (T -- )
    {
        int a, b; cin >> a >> b;
        if (a < b) swap(a, b);
        if (a == b)
        {
            cout << a << "\n";
            continue;
        }
        LL ans = (LL)a * b;
        int t = a - b;
        for (int i = 1; i <= t / i; i ++ ) if (t % i == 0)
        {
            int v = i;
            int x = (v - (a % v)) % v;
            ans = min(ans, (LL)(a + x) / v * (b + x));

            v = t / i;
            x = (v - (a % v)) % v;
            ans = min(ans, (LL)(a + x) / v * (b + x));
        }

        cout << ans << "\n";
    }

    return 0;
}
