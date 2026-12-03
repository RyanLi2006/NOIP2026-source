#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    int c, T;
    cin >> c >> T;
    while (T -- )
    {
        int a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == b) {cout << a << endl; continue;}
        int k = b - a, ans = a * b;
        int v = ((b - 1) / k + 1);
        if (__int128(v * (v - 1) * k) < ans) ans = v * (v - 1) * k;
        for (int i = 1; i * i <= k; i ++ )
        {
            if (k % i == 0)
            {
                if (i >= a && (b + i - a) % i == 0) ans = min(ans, b + i - a);
                if (k / i >= a && (b + k / i - a) % (k / i) == 0) ans = min(ans, b + k / i - a);
            }
        }
        cout << ans << endl;
    }   

    return 0;
}
