
#include <iostream>
using namespace std;

using ll = long long;

int Tid;

ll a, b;

void solve()
{
    cin >> a >> b;
    if (a == b)
    {
        cout << a << '\n';
        return;
    }
    if (a > b)
    {
        swap(a, b);
    }
    ll x = b - a;
    ll res = a * b;
    for (ll i = 1; i * i <= x; i++)
    {
        if (x % i == 0)
        {
            ll na = (a + i - 1) / i * i,
               nb = (b + i - 1) / i * i;
            res = min(res, na / i * nb);
            ll j = x / i;
            na = (a + j - 1) / j * j,
            nb = (b + j - 1) / j * j;
            res = min(res, na / j * nb);
        }
    }
    cout << res << '\n';
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> Tid >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
