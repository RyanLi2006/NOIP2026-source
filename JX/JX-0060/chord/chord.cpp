#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve () {
    ll a, b;
    cin >> a >> b;
    if (b > a) swap (a, b);
    if (b == 1) {
        cout << a << '\n';
        return;
    }
    if (a % b == 0) {
        cout << a << '\n';
        return;
    }
    if (a == b + 1) {
        cout << a * b << '\n';
        return;
    }
    ll t = a - b;
    vector<ll> p;
    for (ll i = 1; i * i <= t; i++) {
        if (t % i == 0) {
            if (t != i * i) p.push_back (t / i);
            p.push_back (i);
        }
    }
    ll ans = 1e18;
    for (ll &d : p) {
        ll x, y;
        if (a % d == 0) x = a;
        else x = (a / d + 1) * d;
        if (b % d == 0) y = b;
        else y = (b / d + 1) * d;
        ans = min (x * y / __gcd (x, y), ans);
    }
    cout << ans << '\n';
}
int main () {
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    for (;T;--T) solve();
    return 0;
}
