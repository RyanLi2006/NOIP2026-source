#include <bits/stdc++.h>
using namespace std;
#define int long long
int ic, T, a, b, ans;
void sov(int d) {
    if (a * b / d > ans) return;
    int p = (a + d - 1) / d, q = (b - a) / d;
    while (__gcd(p, q) != 1) ++p;
    int x = p * d - a, v = (a + x) * (b + x) / d;
    if (ans > v) ans = v;
    return;
}
void solve() {
    scanf("%lld%lld", &a, &b), ans = a * b / __gcd(a, b);
    if (a > b) swap(a, b);
    if (a == b) return printf("%lld\n", a), void();
    for (int i = 1; i <= 1000; ++i) {
        int v = (a + i) * (b + i) / __gcd(a + i, b + i);
        if (v < ans) ans = v;
    }
    for (int d = 1; d * d <= b - a; ++d) if ((b - a) % d == 0) sov(d), sov((b - a) / d);
    printf("%lld\n", ans);
    return;
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int tm = clock();
    scanf("%lld%lld", &ic, &T);
    while (T--) solve();
    cerr << 1.0 * (clock() - tm) / CLOCKS_PER_SEC << " s\n";
    return 0;
}