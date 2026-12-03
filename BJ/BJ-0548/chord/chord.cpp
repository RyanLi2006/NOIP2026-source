#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

typedef long long ll;

ll gcd(ll a, ll b)
{
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    ll c, t;
    cin >> c >> t;
    while (t--)
    {
        ll a, b;
        cin >> a >> b;

        if (a > b) swap(a, b);
        ll d = b - a;

        if (d == 1)
        {
            cout << a * b << endl;
            continue;
        }

        if (d == 0)
        {
            cout << a << endl;
            continue;
        }

        if (a <= d)
        {
            vector<ll> p;
            for (ll i = 1; i <= d / i; ++i)
            {
                if (d % i == 0)
                {
                    if (i >= a) p.push_back(i);
                    if (d / i >= a) p.push_back(d / i);
                }
            }

            sort(p.begin(), p.end());
            cout << p[0] + d << endl;
        }
        else
        {
            ll x = (a + d - 1) / d * d;
            ll y = x + d;
            cout << x * y / gcd(x, y) << endl;
        }
    }

    return 0;
}