#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
constexpr i64 N = 5005, MOD = 1e9+7;
int a[N+5];
i64 binexp(i64 a, i64 b) {
    i64 c = 1;
    while (b) {
        if (b & 1) c = c * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return c;
}
void solve() {
    int n; i64 p; cin >> n >> p;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
}
