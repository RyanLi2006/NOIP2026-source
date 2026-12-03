#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll INF = 0x3f3f3f3f3f3f3f3f;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;
    while (t--) {
        ll a, b;
        cin >> a >> b;

        if (a == b) {
            cout << a << '\n';
            continue;
        }

        if (a > b) swap(a, b);
        ll del = b - a, ans = INF;
        for (ll i = 1; i * i <= del; ++i) {
            if (del % i == 0) {
                ll ra = a % i, rb = b % i;
                ll ka = ra == 0 ? 0 : i - ra, kb = rb == 0 ? 0 : i - rb;
                ll na = a + ka, nb = b + kb;
                ll res = na / i * nb;
                ans = min(ans, res);

                ll j = del / i;
                ra = a % j, rb = b % j;
                ka = ra == 0 ? 0 : j - ra, kb = rb == 0 ? 0 : j - rb;
                na = a + ka, nb = b + kb;
                res = na / j * nb;
                ans = min(ans, res);
            }
        }

        cout << ans << '\n';
    }
}
// wo yi ji ku
