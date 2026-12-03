#include <bits/stdc++.h>

using std::cin;
using std::cout;
using std::cerr;

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

void solve() {
    i64 a, b;
    cin >> a >> b;
    if (a == b) return cout << a << "\n", void();
    if (a > b) std::swap(a, b);
    i64 x = (b - 1) / (b - a) * (b - a);
    i64 ans = x * (b + x - a) / std::__gcd(x, b + x - a);
    for (i64 i = 1; i * i <= b - a; i++) if ((b - a) % i == 0) {
        if (i >= a) ans = std::min(ans, b + i - a);
        if ((b - a) / i >= a) ans = std::min(ans, b + (b - a) / i - a);
    }
    cout << ans << "\n";
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        solve();
    }
}