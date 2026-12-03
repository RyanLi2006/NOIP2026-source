#include <bits/stdc++.h>
#define ll long long
using namespace std;

// 最大公约数
ll f1(ll x, ll y) {
    if (y > x) swap(x, y);
    while (x % y != 0) {
        x %= y;
        swap(x, y);
    }
    return y;
}

// 最小公倍数
ll f2(ll x, ll y) {
    return x * y / f1(x, y);
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t; cin >> c >> t;
    while (t--) {
        ll a, b; cin >> a >> b;
        if (b > a) swap(a, b);
        if (a % b == 0) {
            cout << a << endl;
            continue;
        }
        if (2 * b < a) {
            ll ans = f2(a, b);
            for (ll i = 2 ; i * b < a ; i++) {
                ll d = a - i * b;
                if (d % (i - 1) == 0) {
                    ans = ans < a + d / (i - 1) ? ans : a + d / (i - 1);
                }
            }
            cout << ans << endl;
            continue;
        }
        ll d = a - b;
        if (b % d == 0) {
            cout << f2(a, b) << endl;
            continue;
        }
        ll ans = f2(a, b), lim = (b / d + 1) * d;
        while (b <= lim) {
            a += f1(d, b); b += f1(d, b);
            ans = ans > f2(a, b) ? f2(a, b) : ans;
        }
        cout << ans << endl;
    }
    return 0;
}