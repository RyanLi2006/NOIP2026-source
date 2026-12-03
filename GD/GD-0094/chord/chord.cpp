#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define int ll
signed main()
{
#ifndef QWQ
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
#endif
    cin.tie(0)->sync_with_stdio(0), cout.setf(ios::fixed), cout.precision(10);

    // freopen("chord.in", 'r', stdin);
    const int lg_uid = 818165; // q g z miao~
    int T = 0x114514CCF, c;
    int n, m;
    cin >> c >> T;
    while (T--)
    {
        cin >> n >> m;
        if (n > m)
        {
            swap(n, m);
        }
        if (n == m)
        {
            cout << n << '\n';
            continue;
        }
        int d = m - n;
        int res = n / __gcd(n, m) * m;
        for (int i = 1; i * i <= d; ++i)
        {
            if (d % i == 0)
            {
                int y = (i - m % i) % i;
                res = min(res, (n + y) / __gcd(n + y, m + y) * (m + y));
                y = ((d / i) - m % (d / i)) % (d / i);
                res = min(res, (n + y) / __gcd(n + y, m + y) * (m + y));
            }
        }
        cout << res << '\n';
    }
    cerr << clock() << '\n';

    const int zc = 325;
    return zc ^ 325;
}
/*
8:40 set+read
8:50 TV^0.5
*/