#include <bits/stdc++.h>
using namespace std;

#define int long long

bool MBE;

int a, b;

bool MED;

inline void check(int &ans, int x) {
    int t = b / x;
    int g = (t + 1) * x;
    int ad = g - b;
    ans = min(ans, (b + ad) / x * (a + ad));
}

inline void solve() {
    cin >> a >> b;
    if (a < b) swap(a, b);
    int d = a - b;
    int now = __gcd(a, b);
    int lim = sqrt(d);
    int ans = a / now * b;
    for (int i = now; i <= lim; ++ i) {
        if (d % i == 0) {
            check(ans, d);
            if (i * i != d) check(ans, d / i);
        }
    }
    cout << ans << "\n";
}

signed main() {
    freopen("chord.in", "r", stdin), freopen("chord.out", "w", stdout);
    // freopen("test.in", "r", stdin), freopen("test.out", "w", stdout);
    ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int c, T;
    cin >> c >> T;
    while (T --) solve();

    cerr << "Time: " << 1e3 * clock() / CLOCKS_PER_SEC << "ms\n";
    cerr << "Memory: " << (&MED - &MBE) / 1024.0 / 1024.0 << "MB\n";
    return 0;
}