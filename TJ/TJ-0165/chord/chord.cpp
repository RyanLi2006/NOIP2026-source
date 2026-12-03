#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    auto solve = []() {
        int a, b;
        cin >> a >> b;
        if (a < b) swap(a, b);
        if (a == b) { cout << a << "\n"; return; }

        int k = a - b, ans = 1e18;
        auto fun = [a, b, k](int x) {
            int curb = (b + x - 1) / x * x, cura = curb + k;
            return cura / __gcd(cura, curb) * curb;
        };
        for (int i = 1; i * i <= k; i++) if (k % i == 0) ans = min({ans, fun(i), fun(k / i)});
        cout << ans << "\n";
    };
    
    int _;
    cin >> _ >> _;
    while (_--) solve();

    return 0;
}