#include <bits/stdc++.h>

using namespace std;

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t, a, b;
    cin >> c >> t;
    while (t -- )
    {
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == b) cout << a << endl;
        else if (b - a <= a)
        {
            int d = b - a, k = (a + d - 1) / d;
            cout << (long long)k * (k + 1) * d << endl;
        }
        else
        {
            int d = b - a, x = 2e9;
            for (int i = 1; i * i <= d; i ++ )
                if (d % i == 0)
                {
                    if (i >= a) x = min(x, i - a);
                    if (d / i >= a) x = min(x, d / i - a);
                }
            cout << (long long)b + x << endl;
        }
    }

    return 0;
}
