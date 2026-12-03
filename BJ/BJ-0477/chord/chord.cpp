#include <bits/stdc++.h>
using namespace std;
#define int long long
int t, a, b;
int calc(int x) {
    int now = (x - (a % x)) % x;
    return (a + now) / x * (b + now);
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> t >> t;
    while (t--) {
        cin >> a >> b;
        int now = abs(a - b), ans = 2e18;
        if (a == b) { cout << a << '\n'; continue; }
        for (int i = 1; i * i <= now; i++)
            if (!(now % i)) ans = min(ans, calc(i)),
            ans = min(ans, calc(now / i));
        cout << ans << '\n';
    }
    return 0;
}
