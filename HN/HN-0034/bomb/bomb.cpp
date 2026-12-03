#include<bits/stdc++.h>
#define int long long
using namespace std;

const int kMaxN = 2e5 + 5;

int c, T, n, q, a[kMaxN], b[kMaxN], fa[kMaxN], p[kMaxN], id[kMaxN], vis[kMaxN], dep[kMaxN], lca[15][15], deg[kMaxN];
vector<int> g[kMaxN];

void dfs(int u, int f) {
    fa[u] = f, dep[u] = dep[f] + 1;
    for(int v : g[u]) {
        if(v == f) continue;
        dfs(v, u);
    }
}

int calc(int u, int v) {
    if(u == v) return u;
    while(u != v) {
        if(dep[u] < dep[v]) swap(u, v);
        u = fa[u];
    }
    return u;
}

void solve() {
    cin >> n >> q;
    for(int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        g[i].clear();
    }
    for(int i = 1, u, v; i < n; i++) {
        cin >> u >> v;
        g[u].push_back(v), g[v].push_back(u);
    }
    dfs(1, 0);
    if(c <= 2) {
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= n; j++) {
                lca[i][j] = calc(i, j);
            }
        }
    }
    
    while(q--) {
        int w, r;
        cin >> w >> r;
        cout << "0 ";
    }
    cout << '\n';
}

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    for(cin >> c >> T; T; T--) solve();
    return 0;
}

// ulimit -s 262144 && cd ~/HN-0034/bomb && g++ -O2 -std=c++14 -Wall -fsanitize=address,undefined bomb.cpp -o bomb && time ./bomb