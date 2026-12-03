#include <bits/stdc++.h>
using namespace std;

using i64 = int64_t;

void solve() {
    i64 a, b;
    cin >> a >> b;
    if (a < b) swap(a, b);
    i64 dif = a - b, ans = a * b / __gcd(a, b);

    auto f = [&](i64 g) {
        i64 x = (g + (-b) % g) % g;
        return (a + x) * (b + x) / g;
    };

    if (dif == 0) return cout << a << "\n", void();

    for (i64 d = 1; d * d <= dif; d++)
        if (dif % d == 0) ans = min({ans, f(d), f(dif / d)});
    cout << ans << "\n";
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int cid, t;
    for (cin >> cid >> t; t; t--) solve();
}