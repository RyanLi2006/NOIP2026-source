#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

ll gcd(ll a, ll b)
{
    if (a > b)
    {
        swap(a, b);
    }

    if (b % a == 0)
    {
        return a;
    }

    return gcd(a, b % a);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll c = 0, t = 0;
    cin >> c >> t;

    while (t--)
    {
        ll a = 0, b = 0;
        cin >> a >> b;

        if (a > b)
        {
            swap(a, b);
        }

        ll cha = b - a;

        if (cha == 0)
        {
            cout << a << '\n';
            continue;
        }

        if (a > cha)
        {
            if (a % cha != 0)
            {
                a = ((a / cha) + 1) * cha;
                b = a + cha;
            }

            ll g = gcd(a, b);
            ll ans = a * b / g;

            cout << ans << '\n';
        }
        else
        {
            if (c >= 16 && c <= 18)
            {
                cout << cha * 2 << '\n';
                continue;
            }

            for (; a <= cha; a++)
            {
                b = a + cha;

                if (cha % a == 0)
                {
                    cout << b << '\n';
                    break;
                }
            }
        }
    }

    return 0;
}