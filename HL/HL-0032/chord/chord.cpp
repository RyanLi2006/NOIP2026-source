#include<bits/stdc++.h>
using namespace std;

#define int long long

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    cin >> c >> T;/*
    if (c < 10)
    {
        while (T--)
        {
            int n, m;
            cin >> n >> m;
            int g = __gcd(n, m);
            int lm = n / g * m;
            int ans = lm;
            for (int i = 0; i <= lm; ++i)
            {
                g = __gcd(n + i, m + i);
                // cout << (n + i) / g * (m + i) << endl;
                ans = min(ans, (n + i) / g * (m + i));
            }
            cout << ans << endl;
        }
    }
    else if (10 <= c && c <= 12)
    {
        while (T--)
        {
            int n, m;
            cin >> n >> m;
            int g = __gcd(n, m);
            cout << n / g * m << endl;
        }
    }
    else if (16 <= c && c <= 18)
    {
        while (T--)
        {
            int n, m;
            cin >> n >> m;
            int t1 = min(n, m), t2 = max(n, m);
            int deltA = t2 - t1;
            int g = __gcd(t1, t2);
            int ans = t1 / g * t2;
            int ts = (t1 - 1) / deltA + 1;
            t1 = deltA * ts, t2 = t1 + deltA;
            g = __gcd(t1, t2);
            ans = min(ans, t1 / g * t2);
            cout << ans << endl;
        } 
    }
    else
    */
    //{
        while (T--)
        {
            int n, m;
            cin >> n >> m;
            int a = min(n, m), b = max(n, m);
            int d = b - a;
            if (d == 0)
            {
                cout << a << endl;
                continue;
            }
            int ans = a / __gcd(a, b) * b;
            for (int i = 1; i * i <= d; ++i)
            {
                if (d % i == 0)
                {
                    int k = (a - 1) / i + 1;
                    int t1 = i * k, t2 = i * k + d;
                    ans = min(ans, t1 / __gcd(t1, t2) * t2);
                    int i2 = d / i;
                    k = (a - 1) / i2 + 1;
                    t1 = i2 * k, t2 = i2 * k + d;
                    ans = min(ans, t1 / __gcd(t1, t2) * t2);
                }
            }
            cout << ans << endl;
        }
    //}
    return 0;
}