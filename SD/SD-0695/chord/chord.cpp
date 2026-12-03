#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using i128 = __int128;
using db = double;

void solve() {
    int a, b;
    cin >> a >> b;
    if (a == b) {
        cout << a << '\n';
        return;
    }
    if (a > b) swap(a, b);
    int diff = b - a;
    ll ans = LLONG_MAX; 
    for (int i = 1; i * i <= diff; ++i) {
        if (diff % i == 0) {
            int d = i;
            int x = (-a) % d;
            if (x < 0) x += d;
            ans = min(ans, ll(a + x) * (b + x) / d);
            if (i * i != diff) {
                d = diff / i;
                x = (-a) % d;
                if (x < 0) x += d;
                ans = min(ans, ll(a + x) * (b + x) / d);
            }
        }
    }
    cout << ans << '\n';
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
}
