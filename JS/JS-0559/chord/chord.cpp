#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll INF = 1e18;

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int id, t;
    cin >> id >> t;

    while (t--)
    {
        ll a, b;
        cin >> a >> b;

        if (a > b) swap(a, b);

        if (id >= 10 && id <= 12)
        {
            cout << a * b << "\n";
        }

        if (id <= 9 || id >= 13 && id <= 15)
        {
            ll ans = INF;
            ll d = b - a;
            for (ll i = 0; i <= d; i++)
            {
                //cout << a + i << " " << b + i << " " << (a + i) * (b + i) / __gcd(a + i, b + i) << "\n";
                ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));
            }
            cout << ans << "\n";
        }

        if (id >= 16 && id <= 18) //998244353 or 1e9 + 7
        {
            ll d = b - a;
            ll ans = (b - 1) / d + 1;
            cout << ans * d << "\n";
        }

        if (id >= 19)
        {
            ll ans = INF;
            ll d = b - a;
            for (ll i = 0; i <= d; i++)
            {
                //cout << a + i << " " << b + i << " " << (a + i) * (b + i) / __gcd(a + i, b + i) << "\n";
                ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));
            }
            cout << ans << "\n";
        }
    }
    return 0;
}
