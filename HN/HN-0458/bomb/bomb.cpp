#include <bits/stdc++.h>
using namespace std;

typedef long long llong;
const int N = 200005;
int C, t, n, q, w, r, a[N], b[N], c[N], ma[N], s[N];
vector<int> edges[N];
llong ans, d[N];
bool vis[N], f[N];
void solve() {
    memset(ma, 0, sizeof(ma));
    memset(s, 0, sizeof(s));
    memset(f, false, sizeof(f));
    llong res = 0;
    for (int i = 1; i <= n; i++) {
        int x = c[i];
        d[x] = min(0LL + a[x] + ma[x] + s[x], 0LL + b[x]);
        res += d[x];
        f[x] = true;
        for (auto y : edges[x])
            if (!f[y]) {
                if (d[x] > ma[y]) {
                    s[y] = ma[y];
                    ma[y] = d[x];
                }
                else if (d[x] > s[y])
                    s[y] = d[x];
            }
    }
    ans = min(ans, res);
}
void dfs(int x) {
    if (x == n + 1) {
        solve();
        return;
    }
    for (int i = 1; i <= n; i++)
        if (!vis[i]) {
            c[x] = i;
            vis[i] = true;
            dfs(x + 1);
            vis[i] = false;
        }
}

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    scanf("%d%d", &C, &t);
    while (t--) {
        scanf("%d%d", &n, &q);
        for (int i = 1; i <= n; i++) {
            scanf("%d%d", &a[i], &b[i]);
            edges[i].clear();
        }
        for (int i = 1; i < n; i++) {
            int u, v;
            scanf("%d%d", &u, &v);
            edges[u].push_back(v);
            edges[v].push_back(u);
        }
        while (q--) {
            scanf("%d%d", &w, &r);
            ans = 1LL << 60LL;
            memset(vis, false, sizeof(vis));
            dfs(1);
            printf("%lld ", ans);
        }
        printf("\n");
    }
    return 0;
}
