#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;
using pii = pair<int, int>;
using ll = long long;
template <class T>
using vec = vector<T>;
using veci = vec<int>;

ll chk(int x, int y, int k) {
    int d = y - x;
    ll w = (x + k - 1) / k * k - x;
    return 1ll * (x + w) / k * (y + w);
}

void solve() {
    int x, y;
    cin >> x >> y;
    if (x > y) swap(x, y);
    if (x == y) {
        cout << x << '\n'; return;
    }
    int d = y - x;
    ll ans = 1e18;
    for (int i = 1; i * i <= d; i++) {
        if (d % i) continue;
        ans = min(ans, chk(x, y, i));
        ans = min(ans, chk(x, y, d / i));
    }
    cout << ans << '\n';
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) {
        solve();
    }
}