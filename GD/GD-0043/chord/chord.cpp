#include <bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;
int T, a, b;
void solve() {
    cin >> a >> b;
    if (a < b)
        swap(a, b);
    int c = a - b, ans = 1e18;
    if (!c) {
        cout << a << "\n";
        return;
    }
    if (c >= b) {
        for (int i = 1; i * i <= c; i++) {
            if (c % i == 0) {
                if (i >= b)
                    ans = min((__int128)ans, (__int128)i * (a + i - b) / __gcd(i, a + i - b));
                if (c / i >= b)
                    ans = min((__int128)ans, (__int128)c / i * (a + c / i - b) / __gcd(c / i, a + c / i - b));
            }
        }
    } else {
        int tmp = ((b + c - 1) / c) * c;
        ans = min(ans, tmp * (a + tmp - b) / __gcd(tmp, a + tmp - b));
    }
    cout << ans << "\n";
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    IOS;
    cin >> T >> T;
    while (T--)
        solve();
    return 0;
}