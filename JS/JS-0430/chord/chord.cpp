#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;
typedef long long LL;

LL n, m;

LL gcd(LL a, LL b)
{
    return b ? gcd(b, a % b) : a;
}
LL lcd(LL a, LL b)
{
    return (LL)a / gcd(a, b) * b;
}
LL divid(LL a, LL b)
{
    LL d = b / a;
    for (int i = d; i > 0; i -- )
        if (b % i == 0) return b / i;
    return b;
}


int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, T;
    cin >> c >> T;
    while (T -- )
    {
        cin >> n >> m;
        if (n > m) swap(n, m);
        
        LL d = m - n;
        if (d < n)
        {
            if (d == 0)
            {
                cout << n << '\n';
                continue;
            }
            LL b = (m / d + (m % d != 0)) * d;
            LL a = b - m + n;
            LL res = min(lcd(n, m), lcd(a, b));
            cout << res << '\n';
        }
        else 
        {
            LL d = m - n;
            d = divid(n, d);
            if (d < n) cout << lcd(n, m) << '\n';
            else cout << d - n + m << '\n';
        }
    }

    return 0;
}