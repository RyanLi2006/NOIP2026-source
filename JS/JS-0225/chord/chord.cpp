#include <bits/stdc++.h>
#define ONLINE(x) freopen(#x".in", "r", stdin), freopen(#x".out", "w", stdout)
#define int long long
using namespace std;

int a, b;

static void init() {
    cin >> a >> b;
}

static int lcm(int x, int y) {
    return x * y / __gcd(x, y);
}

static void solve() {
    if (a > b) swap(a, b);
    int k = 1;
    if (b - a == 1) return cout << lcm(a, b) * k << "\n", (void) 0;
    int ans = lcm(a, b);
    int diff = b - a;
    if (diff > a) ans = min(ans, lcm(diff, 2 * b - 2 * a));
    int cnt = 0;
    while (b % a != 0) {
        int d1 = __gcd(a, b);
        while (d1 != 1) {
            a /= d1;
            b /= d1;
            k *= d1;
            d1 = __gcd(a, b);
        }
        cnt++;
        if (b - a == 1) return cout << lcm(a, b) * k << "\n", (void) 0;
        if (cnt >= 1e6) {
            ans = min(ans, lcm(a, b) * k);
            cout << ans << "\n";
            return;
        }
        a += d1;
        b += d1;
    }
    cout << lcm(a, b) * k << "\n";
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    ONLINE(chord);
    int C, T = 1;
    cin >> C >> T;
    while (T--) init(), solve();
}
