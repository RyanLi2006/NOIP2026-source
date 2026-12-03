#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

ll a;
ll b;
int t;
int c;

ll gcd(ll x, ll y)
{
    if (x%y == 0)
        return y;

    return gcd(y, x%y);
}

int main()
{
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);

    cin >> c >> t;

    if (c <= 15)
        for (int i = 1; i <= t; i++)
        {
            cin >> a >> b;

            ll delt = abs(a-b);

            if (delt == 1)
            {
                cout << a*b;

                cout << "\n";

                continue;
            }

            ll ans = LLONG_MAX;

            for (int x = min(a, b); x <= max(a, b); x++)
                ans = min(ans, x*(x+delt)/gcd(x, x+delt));

            cout << ans << "\n";
        }

    else
        while (t--)
        {
            cin >> a >> b;

            if (a > b)
                swap(a, b);

            if (b%a == 0)
            {
                cout << b << "\n";

                continue;
            }

            ll delt = b-a;

            if (delt == 0)
            {
                cout << a << "\n";

                continue;
            }

            else if (delt == 1)
            {
                cout << a*b << "\n";

                continue;
            }

            else
            {
                ll cnt = a/delt;

                ll xiao = delt*cnt;

                if (a%delt != 0)
                    xiao += delt;

                ll tap = 0;

                while (xiao >= a && xiao%2 == 0)
                {
                    tap = 1;

                    xiao /= 2;
                }

                if (xiao < a)
                    xiao *= 2;

                ll da = xiao+delt;

                cout << xiao*da/gcd(da, xiao) << "\n";
            }
        }

    return 0;
}