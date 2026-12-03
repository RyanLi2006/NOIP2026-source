/*tui yi le, T1 zui hou cai hui,T2 tiao ban tian fa xian shi "diff" yong cuo le, T3 + T4 = eps*/
#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define pf push_front
#define pii pair<int, int>
#define pdd pair<double, double>
#define mod 998244353
#define inf 1e18
#define fi first
#define se second
#define ULL unsigned long long
using namespace std;
const int N = 2e5 + 10;
int n, q, c, mx;
int a[N], b[N], f[N], g[N];
vector<int> e[N];
bool tag[N], vis[N];
void dfs1(int u, int fa) {
    vis[u] = 1;
    int cnt = 0;
    for (auto v : e[u]) {
        if (v == fa || !tag[v]) continue;
        dfs1(v, u), f[u] += f[v] + 1, cnt++;
    }
    if (u == 1) f[u] += max(0ll, cnt - 2);
    else f[u] += max(0ll, cnt - 1);
}
void dfs2(int u, int fa) {
    vis[u] = 1;
    int mx1 = 0, mx2 = 0;
    for (auto v : e[u]) {
        if (v == fa || tag[v]) continue;
        dfs2(v, u);
        if (g[v] >= mx1) mx2 = mx1, mx1 = g[v];
        else if (g[v] > mx2) mx2 = g[v];
    }
    if (mx1 == 0 && mx2 == 0) g[u] = a[u];
    else if (mx2 == 0) g[u] = min(b[u], a[u] + mx1);
    else g[u] = min(b[u], a[u] + mx1 + mx2);
    mx = max(mx, g[u]);
}
void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) e[i].clear();
    for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for (int i = 1; i < n; i++) {
        int u, v; cin >> u >> v;
        e[u].pb(v), e[v].pb(u);
    }
    while (q--) {
        int w, r; cin >> w >> r;
        int ans = inf;
        for (int s = 0; s < (1 << n); s++) {
            for (int i = 1; i <= n; i++)
                if ((s >> i - 1) & 1) tag[i] = 1;
                else tag[i] = 0;
            for (int i = 1; i <= n; i++) vis[i] = f[i] = g[i] = 0;
            int cnt = 0, sum = 0;
            for (int i = 1; i <= n; i++)
                if (!vis[i] && tag[i]) dfs1(i, 0), cnt++, sum += f[i];
            if (cnt > r) continue;
            if (sum > (r - cnt) * 2 + w) continue;
            mx = 0;
            for (int i = 1; i <= n; i++)
                if (!vis[i] && !tag[i] && e[i].size() == 1) dfs2(i, 0);
            ans = min(ans, mx);
        }
        cout << ans << " ";
    }
    cout << '\n';
}

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    cin >> c >> T;
    while (T--) solve();
    return 0;
}
