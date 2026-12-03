#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const ll INF = 2e18;

void solve() {
    ll a, b;
    cin >> a >> b;
    ll diff = (a >= b ? a - b : b - a);
    if (!diff) {
        cout << a << '\n';
    } else {
        ll ans = INF;
        for (ll i = 1; i * i <= diff; ++i) {
            if (diff % i == 0) {
                ll x = (i - (a - a / i * i)) % i;
                // cout << i << ' ' << x << '\n';
                ans = min(ans, (a + x) * (b + x) / i);
                if (i * i != diff) {
                    ll j = diff / i;
                    ll y = (j - (a - a / j * j)) % j;
                    // cout << j << ' ' << y << '\n';
                    ans = min(ans, (a + y) * (b + y) / j);
                }
            }
        }
        cout << ans << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while (t--) solve();
}