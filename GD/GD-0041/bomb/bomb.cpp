#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 200010;
int cid, T;
int n, q;
int a[N], b[N];
ll dp[1 << 12];
bool linked[1 << 12];
int fa[N];
bool vis[N];
vector<int> g[N];
ll f[1 << 12][12][23];
int find(int x) {
    if (fa[x] == x) return x;
    return fa[x] = find(fa[x]);
}
ll mx;
ll dfs(int u, int fa, int s) {
    vector<ll> vec{0, 0};
    for (int v : g[u]) if (v != fa && (s & (1 << (v - 1)))) {
        vec.push_back(dfs(v, u, s));
    }
    sort(vec.begin(), vec.end(), greater<>());
    mx = max(mx, min<ll>(a[u] + vec[0] + vec[1], b[u]));
    return min<ll>(a[u] + vec[0] + vec[1], b[u]);
}
void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        g[i].clear();
    }
    for (int i = 1; i < n; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    for (int s = 1; s < (1 << n); s++) {
        linked[s] = 0;
    }
    for (int i = 1; i <= n; i++) {
        linked[(1 << (i - 1))] = 1;
    }
    for (int s = 1; s < (1 << n); s++) if (linked[s]) {
        for (int u = 1; u <= n; u++) if (s & (1 << (u - 1))) {
            for (int v : g[u]) {
                linked[s | (1 << (v - 1))] = 1;
            }
        }
    }
    for (int s = 1; s < (1 << n); s++) if (linked[s]) {
        ll val = 1e18;
        for (int u = 1; u <= n; u++) if (s & (1 << (u - 1))) {
            mx = 0;
            dfs(u, 0, s);
            val = min(val, mx);
        }
        dp[s] = val;
    }
    for (int s = 0; s < (1 << n); s++) {
        for (int x = 0; x < n; x++) {
            for (int u = 0; u <= 22; u++) {
                f[s][x][u] = 1e18;
            }
        }
    }
    for (int i = 1; i <= n; i++) {
        f[(1 << (i - 1))][i - 1][0] = 0;
    }
    for (int s = 1; s < (1 << n); s++) {
        for (int x = 0; x < n; x++) {
            for (int u = 0; u <= 22; u++) {
                if (u < 22) for (int y : g[x + 1]) {
                    f[s | (1 << (y - 1))][y - 1][u + 1] = min(f[s | (1 << (y - 1))][y - 1][u + 1], f[s][x][u]);
                }
                for (int y = 0; y < n; y++) if (s & (1 << y)) {
                    f[s][y][u] = min(f[s][y][u], f[s][x][u] + 1);
                }
            }
        }
    }
    while (q--) {
        int w, r;
        cin >> w >> r;
        ll ans = dp[(1 << n) - 1];
        cout << ans << " ";
    }
    cout << "\n";
}
int main() {
    ios::sync_with_stdio(false), cin.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> cid >> T;
    while (T--) solve();
}