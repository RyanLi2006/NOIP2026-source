#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
constexpr i64 N = 2e5+5;
int a[N+5], b[N+5];
vector<int> g[N+5];
void solve() {
    int n, q; cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
    }
    for (int i = 1; i <= n; i++) {
        int u, v; cin >> u >> v;
        g[u].push_back(v), g[v].push_back(u);
    }
    while (q--) {
        int w, r; cin >> w >> r;
    }
}
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
}
