# include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ld = long double;

ll c, T, a, b;
vector <ll> cur;

inline void solve ()
{
    cin >> a >> b;
    if (a > b) { swap (a, b); }
    if (a == b) { cout << a << "\n"; return ; }
    if (a > b - a)
    {
        ll l = 1, r = 1e9 + 5, ans = 0, x = 0;
        while (l <= r)
        {
            ll mid = (l + r) >> 1;
            if (mid * (b - a) >= a)
            {
                ans = mid;
                r = mid - 1;
            }
            else
            {
                l = mid + 1;
            }
        }
        x = ans * (b - a) - a;
        cout << (a + x) / __gcd (a + x, b + x) * (b + x) << "\n";
    }
    else
    {
        ll w = b - a; cur.clear ();
        for (ll i = 1; i * i <= w; i++)
        {
            if (w % i == 0)
            {
                cur.push_back (i);
                if (i * i != w)
                {
                    cur.push_back (w / i);
                }
            }
        }
        sort (cur.begin (), cur.end ());
        ll l = 0, r = (ll) cur.size () - 1, ans = 0, x = 0;
        while (l <= r)
        {
            ll mid = (l + r) >> 1;
            if (cur[mid] >= a)
            {
                ans = mid;
                r = mid - 1;
            }
            else
            {
                l = mid + 1;
            }
        }
        x = cur[ans] - a;
        cout << (a + x) / __gcd (a + x, b + x) * (b + x) << "\n";
    }
}

signed main ()
{
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    ios :: sync_with_stdio (0);
    cin.tie (nullptr), cout.tie (nullptr);

    cin >> c >> T;
    while (T --)
    {
        solve ();
    }

    return 0;
}