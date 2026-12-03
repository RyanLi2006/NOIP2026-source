#include <bits/stdc++.h>
#define int long long
using namespace std;
const int P = 1e5;
void solve() {
    int a, b; cin >> a >> b;
    if (a > b) swap(a, b);
        int ans = a * b / __gcd(a, b);
        if (a == b) {
            ans = b;
        }
        int K = b / a;
        // if (K > P) K = min(K, (int)sqrt(b));
        for (int k = 2; k <= K; k++) {
            if (b - a * k < 0) break;
            if ((b - a * k) % (k - 1) == 0) {
                int x = (b - a * k) / (k - 1);
                ans = min(ans, b + x);
            }
        }
        cout << ans << "\n";
}
signed main() {
    freopen("chord6.in", "r", stdin);
    // freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, t; cin >> c >> t; while(t--) solve();
    return 0;
}
