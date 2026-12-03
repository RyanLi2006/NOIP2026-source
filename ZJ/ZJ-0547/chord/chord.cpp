#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN = 1e9 + 11;

ll mygcd(ll x, ll y)
{
    if (x < y)  swap(x, y);
    ll tmp;
    while (y != 0) {
        tmp = y;
        y = x % y;
        x = tmp;
    }
    return x;
}

ll mygcdmax(ll x, ll y)
{
    ll ret;
    ret = (x * y) / mygcd(x, y);
    return ret;
}


signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll c, t;
    cin >> c >> t;
    while (t--) {
        ll a, b;
        cin >> a >> b;
        ll minx = 0, tmp = 0;
        if (a < b)  swap(a, b);
        if (a - b == 1) {
            minx = a * b;
        }
        else if (a <= 1000 && b <= 1000) {
            minx = mygcdmax(a, b);
            for (ll i = 1; i <= 1000; i++) {
                tmp = mygcdmax(a + i, b + i);
                minx = min(minx, tmp);
            }
        }
        else {
            minx = (a - b) * (a - b + 1);
        }
        cout << minx << "\n";
    }

    cout.flush();
    return 0;
}
