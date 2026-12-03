#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

int gcd(int a, int b)
{
    return b == 0 ? a : gcd(b, a % b);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int c, t; cin >> c >> t;
    while (t--)
    {
        int a, b; cin >> a >> b;
        if (c == 16 || c == 17 || c == 18) 
        {
            int m = abs(a - b);
            int mv = max(a, b);
            int d = mv / m + 1;
            int i = d * m - mv;
            LL x = a + i, y = b + i;
            int gd = gcd(x, y);
            int best = (x * y / gd);
            cout << best << "\n";
        }
        else
        {
            int m = min(abs(a - b), 1000000);
            LL best = LONG_LONG_MAX;
            for (int i = 0; i <= m; i++)
            {
                LL x = a + i, y = b + i;
                int d = gcd(x, y);
                best = min(best, (x * y / d));
            }
            cout << best << "\n";
        }
    }
    return 0;
}