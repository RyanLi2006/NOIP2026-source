#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x, int y)
{
    return (y == 0 ? x : gcd(y, x % y));
}
int c, t, a, b, ans;
vector<int> fac;
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        ans = 9e18;
        cin >> a >> b;
        if (a == b)
        {
            cout << a << '\n';
            continue;
        }
        int d = abs(a - b);
        for (int i = 1; i * i <= d; i++)
        {
            if (d % i == 0)
            {
                if (i * i == d) fac.push_back(i);
                else
                {
                    fac.push_back(i);
                    fac.push_back(d / i);
                }
            }
        }
        sort(fac.begin(), fac.end());
        for (int i : fac)
        {
            int t;
            if (b % i == 0) t = b / i;
            else t = b / i + 1;
            int y = i * t;
            int c = y - b;
            ans = min(ans, (a + c) * y / gcd(y, d));
        }
        cout << ans << '\n';
    }
    return 0;
}
