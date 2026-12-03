#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(false);
    int T; cin >> T >> T;
    while (T--) {
        int a, b;
        cin >> a >> b;
        if (a == b) { cout << a << '\n'; continue; }
        if (a > b) swap(a, b);
        int c = b - a;
        if (a > c) {
            int x = (c * 2000000000ll - a) % c;
            cout << (a + x) * (b + x) / c << '\n';
            continue;
        }
        int ans = 1e18;
        for (int i = 1; i * i <= c; ++i) if (c % i == 0) {
            int x = i - a;
            if (x >= 0) ans = min(ans, b + x);
            x = c / i - a;
            if (x >= 0) ans = min(ans, b + x);
        }
        cout << ans << '\n';
    }
    return 0;
}