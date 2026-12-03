#include <bits/stdc++.h>
using namespace std;
#define int long long
int C, T, a, b;
void solve() {
    cin >> a >> b;
    if (a > b) swap(a, b);
    int k = b - a;
    if (k == 0) return cout << a << '\n', void();
    int ans = 1ll * a * b / __gcd(a, b);
    if (a <= k) {
        for (int i = 1; i * i <= k; ++i) {
            if (k % i) continue;
            if (k / i >= a) ans = min(ans, 1ll * (i + 1) * (k / i));
            if (i >= a) ans = min(ans, 1ll * (k / i + 1) * i);
        }
        cout << ans << '\n';
        return;
    } else if (a > k) {
        for (int i = 1; i * i <= k; ++i) {
            if (k % i) continue;
            // assert(kk % i == 0);
            // kk /= i;
            int d = i, dd = (a + k / d - 1) / (k / d);
            __int128 cur = (__int128)((__int128)dd * (k / i) * (d + dd));
            if (cur <= (__int128)ans && cur > 0)
                ans = min(ans, dd * (k / i) * (d + dd));

            d = k / i, dd = (a + k / d - 1) / (k / d);
            cur = (__int128)((__int128)dd * i * (d + dd));
            if (cur <= (__int128)ans && cur > 0)
                ans = min(ans, dd * i * (d + dd));
            
        }
        cout << ans << '\n';
        return;
    }
} 
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> C >> T;
    while (T--) solve();
}