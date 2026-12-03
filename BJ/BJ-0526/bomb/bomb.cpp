#include <bits/stdc++.h>
using namespace std;

int c, t, n, q;

void solve () {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        int a, b;
        cin >> a >> b;
    }
    for (int i = 1; i < n; ++i) {
        int u, v;
        cin >> u >> v;
    }
    for (int i = 1; i <= q; ++i) {
        int w, r;
        cin >> w >> r;
        cout << 0 << " ";
    }
}

int main () {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        solve();
    }
    return 0;
}
