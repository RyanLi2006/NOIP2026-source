#include <bits/stdc++.h>
using namespace std;
#define int long long
int a, b, ans = 1e18;
void solve() {
    cin >> a >> b;
    ans = a * b / __gcd(a, b);
    int v = abs(b - a);
    for (int i = 1; i * i <= v; i++) {
        if (v % i == 0) {
            int r = b - b / i * i;
            int x = i - r;
            ans = min(ans, (a + x) * (b + x) / i);
            if (v != i * i) {
                int i2 = v / i;
                r = b - b / i2 * i2;
                x = i2 - r;
                ans = min(ans, (a + x) * (b + x) / i2);
            }
        }
    }
    cout << ans << "\n";
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int cid, tt;
    cin >> cid >> tt;
    while (tt--) {
        solve();
    }
    return 0;
}