#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N = 5e5 + 10;
ll n, q, sum[N], a[N], pl[N], ans;
void solve() {
    cin >> n >> q;
    ll mx = -1e9;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
        mx = max(mx, a[i]);
    }
    for (int i = 1; i <= n; i++) {
        cin >> pl[i];
    }
    while (q--) {
        ll f, p, t;
        cin >> f >> p >> t;
        if (p > n) {
            cout << f << " ";
            continue;
        }
        ll res = lower_bound(pl + 1, pl + 1 + n, p + t) - pl;
        if (pl[res] > p + t) res--;
        if (f >= mx) {
            ll biao = p - 1;
            if (biao < 0) {
                biao = 0;
            }
            cout << f + sum[res] - sum[biao] << endl;
        }
    }
    cout << endl;
}
int main() {
    ios::sync_with_stdio(0); cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ll T = 1, c;
    cin >> c >> T;
    while (T--) {
        solve();
    }
    return 0;
}
