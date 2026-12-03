#include <bits/stdc++.h>
using namespace std;

inline long long read(void) {
    long long x = 0, f = 1; char c = getchar();
    while (c > '9' || c < '0') {
        if (c == '-') f = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + c - 48, c = getchar();
    return x * f;
}

long long c, T, n, q, cnt, f[200005], g[200005], dfn[200005], rnk[200005], a[200005], b[200005], dis[1005][1005], ans, u, v, nw, nr;
vector<long long> nt[200005];
pair<long long, long long> wf[1 << 12][13];
bool vis[200005];

void init (long long x, long long pre) {
    rnk[dfn[x] = ++cnt] = x;
    g[x] = 1;
    for (auto i : nt[x]) {
        if (i == pre) continue;
        init(i, x);
        g[x] += g[i];
    }
}

long long solve (long long x, long long pre) {
    long long mx1 = 0, mx2 = 0, rtn = 0;
    for (auto i : nt[x]) {
        if (i == pre || vis[i]) continue;
        rtn = max(rtn, solve(i, x));
        mx2 = max(mx2, f[i]);
        if (mx2 > mx1) swap(mx2, mx1);
    }
    f[x] = min(b[x], a[x] + mx1 + mx2);
    return max(rtn, f[x]);
}

void dfs (long long x, long long w, long long r, long long tot) {
    if (tot == n) {
        ans = 0;
        return;
    }
    vis[x] = 1;
    // long long hsh = 0;
    // for (int i = 1; i <= n; i++) if (vis[i]) hsh |= 1 << i;
    // assert(hsh < 1 << n);
    // if (wf[hsh][x]. first <= w && wf[hsh][x]. second <= r) return;
    // wf[hsh][x] = {w, r};
    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        if (vis[i]) {
            for (auto j : nt[i]) {
                if (!vis[j]) {
                    long long _s = 1000000000000000000;
                    for (int k = dfn[j]; k < dfn[j] + g[j]; k++) _s = min(_s, solve(rnk[k], 0));
                    sum = max(sum, _s);
                    if (w && r) dfs(j, w - 1, r - 1, tot + 1);
                    if (w >= dis[j][x]) dfs(j, w - dis[x][j], r, tot + 1);
                }
            }
        }
    }
    ans = min(ans, sum);
    vis[x] = 0;
}

int main(void) {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    c = read(), T = read();
    while (T--) {
        n = read(), q = read();
        for (int i = 1; i <= n; i++) a[i] = read(), b[i] = read(), nt[i]. clear();
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                dis[i][j] = dis[j][i] = i == j ? 0 : 1000000000000000000;
        for (int i = 1; i < n; i++) u = read(), v = read(), dis[u][v] = dis[v][u] = 1, nt[u]. push_back(v), nt[v]. push_back(u);
        for (int k = 1; k <= n; k++)
            for (int i = 1; i <= n; i++)
                for (int j = 1; j <= n; j++)
                    dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
        while (q--) {
            nw = read(), nr = read(), ans = 1000000000000000000;
            for (int i = 1; i <= n; i++) {
                // for (int j = 0; j < 1 << n + 1; j++) {
                //     for (int k = 1; k <= n; k++) wf[j][k] = {1000000000000000000, 1000000000000000000};
                // }
                cnt = 0;
                init(i, 0);
                dfs(i, nw, nr, 1);
            }
            printf("%lld ", ans);
        }
        putchar('\n');
    }
    return 0;
}
// good bye OI