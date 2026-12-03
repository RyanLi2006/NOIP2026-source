#include <iostream>
using namespace std;

typedef long long ll;
const ll N = 5e5;

ll n, q;
ll a[N + 5];
ll x[N + 5];

ll findL(ll pos)
{
    ll l = 0;
    ll r = n + 1;
    while (l < r)
    {
        ll mid = l + r + 1 >> 1;
        if (x[mid] < pos) l = mid;
        else r = mid - 1;
    }
    return l;
}

ll findR(ll pos)
{
    ll l = 0;
    ll r = n + 1;
    while (l < r)
    {
        ll mid = l + r >> 1;
        if (x[mid] > pos) r = mid;
        else l = mid + 1;
    }
    return r;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    ll c, T;
    cin >> c >> T;
    while (T--)
    {
        cin >> n >> q;
        for (ll i = 1; i <= n; ++i) cin >> a[i];
        for (ll i = 1; i <= n; ++i) cin >> x[i];

        x[0] = -1e18;
        x[n + 1] = 1e18;
        a[0] = 1e18;
        a[n + 1] = 1e18;

        while (q--)
        {
            bool dir = true;
            ll val, pos, t;
            cin >> val >> pos >> t;

            ll l = findL(pos);
            ll r = findR(pos);
            while (true)
            {
                if (val < a[r] && val < a[l])
                {
                    break;
                }

                if (dir == true)
                {
                    if (r > n)
                    {
                        break;
                    }

                    t -= x[r] - pos;
                    pos = x[r];

                    if (t < 0)
                    {
                        break;
                    }

                    if (val >= a[r])
                    {
                        val += a[r];
                        ++r;
                    }
                    else
                    {
                        dir = false;
                    }
                }
                else
                {
                    if (l < 1)
                    {
                        break;
                    }

                    t -= pos - x[l];
                    pos = x[l];

                    if (t < 0)
                    {
                        break;
                    }

                    if (val >= a[l])
                    {
                        val += a[l];
                        --l;
                    }
                    else
                    {
                        dir = true;
                    }
                }
            }

            cout << val;
            if (q != 0) cout << " ";
        }

        cout << endl;
    }

    return 0;
}