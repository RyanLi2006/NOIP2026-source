#include <bits/stdc++.h>
typedef long long ll;
const ll mod = 1e9 + 7;
const int N = 2e5 + 5;

int n, q, d[N], vis[N];
ll a[N], b[N];
std::vector<int> e[N], buc;
int dep[N], res[N], top[N], down[N], son[N];
ll f[N], g[N];

void dfs(int u, int fa) {
    son[u] = 0;
    for (int v : e[u])
        if (v != fa && !vis[v]) {
            dfs(v, u);
            if (dep[v] > dep[son[u]]) son[u] = v;
        }
    dep[u] = dep[son[u]] + 1;
    // printf("set %d %d\n", u, dep[u]);
}

void dfs2(int u, int fa, int t) {
    if (u == t) {
        buc.emplace_back(dep[u] - !fa);
    }
    for (int v : e[u])
        if (v != fa && !vis[v])
            if (v == son[u]) dfs2(v, u, t);
            else dfs2(v, u, v);
}

bool check(ll A, ll B, ll mid) {
    std::queue<int> que;
    for (int i = 1; i <= n; ++i)
        d[i] = e[i].size();
    for (int i = 1; i <= n; ++i)
        if (d[i] == 1) 
            que.push(i);
    for (int i = 1; i <= n; ++i) vis[i] = 0, f[i] = g[i] = 0;
    while (!que.empty()) {
        int u = que.front(); que.pop();
        ll max1 = 0, max2 = 0;
        for (int v : e[u])
            if (vis[v]) {
                g[u] = std::max(g[u], g[v]);
                if (f[v] >= max1) max2 = max1, max1 = f[v];
                else if (f[v] >= max2) max2 = f[v];
            } 
        f[u] = std::min(a[u] + max1 + max2, b[u]);
        g[u] = std::max(g[u], f[u]);
        if (g[u] <= mid) {
            vis[u] = 1;
            for (int v : e[u])
                if (!vis[v])
                    if (--d[v] == 1) que.push(v);
        }
    }
    int ok = 0;
    for (int i = 1; i <= n; ++i)
        ok += vis[i];
    // for (int i = 1; i <= n; ++i) printf("%d ", vis[i]); puts("");
    if (ok >= n - 1) return 1;
    int rt = 0;
    for (int i = 1; i <= n; ++i)
        if (!vis[i] && d[i] == 1) {
            rt = i;
    
            int tot = (n - ok - 1) * 2;
            dfs(rt, 0);
            // for (int i = 1; i <= n; ++i) printf("@%d ", dep[i]); puts("");
            buc.clear();
            dfs2(rt, 0, rt);
            // for (int x : buc) printf("#%d ", x); puts("");
            ll BB = B;
            for (int x : buc) {
                tot -= x;
                if (!BB) break;
                --BB;
            } 
            
            if (tot <= A) return 1;
        }
    return 0;
}

void run() {
    scanf("%d%d", &n, &q);
    for (int i = 1; i <= n; ++i)
        scanf("%lld%lld", a + i, b + i);
    for (int i = 1; i <= n; ++i)
        e[i].clear();
    for (int i = 1, u, v; i < n; ++i)
        scanf("%d%d", &u, &v), e[u].emplace_back(v), e[v].emplace_back(u);
    while (q--) {
        ll A, B; scanf("%lld%lld", &A, &B);
        ll l = 0, r = 1e9;
        // printf("%d\n", check(A, B, 0));
        while (l < r) {
            ll mid = l + r >> 1;
            // printf(">%d %d %d\n", l, r, mid);
            if (check(A, B, mid)) r = mid;
            else l = mid + 1;
        } 
        printf("%lld ", r);
    } puts("");
}

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, T; scanf("%d%d", &c, &T);
    while (T--) run();
    return 0;
}
/*
g++ bomb.cpp -o bomb -std=c++14 -fsanitize=address,leak,undefined -Wall -O2 && ./bomb
*/