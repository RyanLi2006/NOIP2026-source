#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

void solve() {
    int a, b;
    cin >> a >> b;
    if (a < b) swap(a, b);
    if (a == b) {
        cout << a << '\n';
        return;
    }
    int cst = a - b;
    ll ans = 1ll * a * b;
    for (int i = 1; i * i <= cst; i++) {
        if (cst % i != 0) continue;
        int k2 = (b + i - 1) / i;
        int x = k2 * i - b;
        ans = min(ans, 1ll * (a + x) * (b + x) / i);
        if (i * i == cst) continue;
        int ii = cst / i;
        k2 = (b + ii - 1) / ii;
        x = k2 * ii - b;
        ans = min(ans, 1ll * (a + x) * (b + x) / ii);
    }
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, tt;
    cin >> c >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}
