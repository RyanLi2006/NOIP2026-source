#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using LL = long long;

int id;

LL lcm(LL a, LL b) {
    LL x = a, y = b;
    if (a < b) swap(a, b);
    while (b != 0) {
        LL t = a % b;
        a = b;
        b = t;
    }
    return x * y / a;
}

void solve() {
    LL a, b;
    cin >> a >> b;
    if (a < b) swap(a, b);
    if (a == b) {
        cout << a << '\n';
        return;
    }
    LL d = a - b;
    LL k1 = b / (a - b);
    if (k1 * (a - b) < b) k1++;
    LL step1 = k1 * a - (k1 + 1) * b;
    
    LL ans = lcm(a, b);
    ans = min(ans, lcm(a + step1, b + step1));

    for (LL i = 1; i * i <= d; ++i) {
        if (d % i) continue;
        LL step2 = d / i - b;
        if (step2 < 0) continue;
        ans = min(ans, lcm(a + step2, b + step2));

        LL step3 = d / (d / i) - b;
        if (step3 < 0) continue;
        ans = min(ans, lcm(a + step3, b + step3));
    }
    cout << ans << '\n';
    return;
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int T;
    cin >> id >> T;
    while (T--) {
        solve();
    }
    
    return 0;
}