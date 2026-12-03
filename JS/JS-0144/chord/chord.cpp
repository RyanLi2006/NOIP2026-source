#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
int c, t;
ll a, b;

ll check(ll g, ll p) {
    ll e = b % g;
    if (e == 0) return a * b / __gcd(a, b);
    ll x = g - e;
    return (a + x) * (b + x) / __gcd(a + x, b + x);
}

void solve() {
    cin >> a >> b;
    if (a < b) swap(a, b);
    ll p = a - b;
    if (p == 0) {
        cout << a << endl;
        return ;
    }
    ll ans = LLONG_MAX;
    for (ll i = 1; i * i <= p; i++) {
        if (p % i == 0) {
            ans = min(ans, check(i, p));
            ans = min(ans, check(p / i, p));
        }
    }
    cout << ans << endl;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while (t--) solve();
    return 0;
}
