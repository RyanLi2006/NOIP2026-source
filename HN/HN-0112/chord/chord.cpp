#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t, a, b;
int gcd(int a, int b)
{
    if (b == 0)
        return a;
    return gcd(b, a %  b);
}
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;
        if (a > b)
            swap(a, b);
        if (a == b || b % a == 0)
        {
            cout << b << '\n';
            continue;
        }
        int ad = gcd(a, b);
        int mn = a * b / ad;
        if (a < b / 2)
        {
            int sq = sqrt(b);
            for (int i = 2; i <= sq; i++)
            {
                if ((b - a) % (i - 1) != 0)
                    continue;
                int x = (b - a) / (i - 1) - a;
                if (x < 0)
                    continue;
                mn = min(mn, b + x);
            }
            cout << mn << '\n';
            continue;
        }
        int mx = b - a;
        for (int i = 0; i <= mx; i += ad)
        {
            int na = a + i, nb = b + i;
            if (nb > mn)
                break;
            ad = gcd(na, nb);
            mn = min(mn, na * nb / ad);
        }
        cout << mn << '\n';
    }
    return 0;
}
