#include <bits/stdc++.h>

using namespace std;

int c, n, q, w, r, cnt;
long long ans, sum;
vector<int> a, b, p, e;
vector<bool> vis;
vector<vector<int>> g;

inline void calc() {
    e = a, sum = 0;
    while (cnt) {
        for (int u = 1; u <= n; u++) {
            if (!vis[u]) {
               int num = g[u].size(), f;
                for (int v : g[u]) {
                    if (vis[v]) {
                        num--;
                    } else {
                        f = v;
                    }
                } if (num <= 1) {
                    cnt--, sum += e[u], vis[u] = true;
                    if (num == 1) {
                        e[f] = min(e[f] + e[u], b[f]);
                    }
                }
            }
        }
    }
    ans = min(ans, sum);
}

void dfs(int u) {
    if (!w && !r) {
        calc();
        return;
    }
    
    if (u) {
        p.push_back(u);
    } if (w) {
        w--;
        for (int v : g[u]) {
            bool t = vis[v];
            cnt -= t ? 0 : (vis[v] = true);
            dfs(v);
            vis[v] = t;
        }
        w++;
    } if (r && p.size()) {
        r--;
        for (int i = 0; i < p.size() - 1; i++) {
            dfs(p[i]);
        }
        r++;
    } if (u) {
        p.pop_back();
    }
}

inline void solve() {
    cin >> n >> q;

    a.assign(n + 1, 0), b.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        a[i] = min(a[i], b[i]);
    }

    g.assign(n + 1, {});
    for (int i = 1, u, v; i <= n - 1; i++) {
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    } for (int i = 1; i <= n; i++) {
        g[0].push_back(i);
    }

    vis.assign(n + 1, false);
    while (q--) {
        cin >> w >> r;

        cnt = n, ans = LLONG_MAX;
        fill(vis.begin(), vis.end(), false);
        dfs(0);

        cout << ans << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    int t;
    cin >> c >> t;

    while (t--) {
        solve();
    }

    return 0;
}
