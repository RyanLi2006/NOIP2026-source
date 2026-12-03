#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pr pair<int, int>
#define pb push_back
#define mid (l + r) / 2
#define ls num << 1
#define rs num << 1 | 1

inline int read() {
    int x = 0, m = 1;
    char ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') m = -1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        x = x * 10 + ch - 48;
        ch = getchar();
    }
    return x * m;
}

inline void write(int x) {
    if (x < 0) {
        putchar('-');
        write(-x);
        return;
    }
    if (x >= 10) write(x / 10);
    putchar(x % 10 + '0');
}

namespace BruteForce {
    const int N = 2e5 + 5, M = 1e6 + 5;
    vector<pr> v[N];
    int a[N], b[N], d[N];
    int edge[N][2];
    int f[N][2], dp[N], mx[N], Maxn;
    void sol(int ro, int fa) {
        int mx1 = 0, mx2 = 0;
        mx[ro] = 0;
        for (auto [u, id] : v[ro]) {
            if (u == fa) continue;
            sol(u, ro);
            if (dp[u] > mx1) mx2 = mx1, mx1 = dp[u];
            else if (dp[u] > mx2) mx2 = dp[u];
            mx[ro] = max(mx[ro], mx[u]);
        }
        mx[ro] = max(mx[ro], dp[ro] = min(b[ro], a[ro] + mx1 + mx2));
    }
    void Sol(int ro, int fa, int Dp, int Mx) {
        int mx1 = Dp, mp1 = fa, mx2 = 0, mp2 = 0, mx3 = 0, mp3 = 0;
        int Mx1 = Mx, Mp1 = fa, Mx2 = 0, Mp2 = 0;
        for (auto [u, id] : v[ro]) {
            if (u == fa) continue;
            if (dp[u] > mx1) mx3 = mx2, mx2 = mx1, mx1 = dp[u], mp3 = mp2, mp2 = mp1, mp1 = u;
            else if (dp[u] > mx2) mx3 = mx2, mx2 = dp[u], mp3 = mp2, mp2 = u;
            else if (dp[u] > mx3) mx3 = dp[u], mp3 = u;
            if (mx[u] > Mx1) Mx2 = Mx1, Mx1 = mx[u], Mp2 = Mp1, Mp1 = u;
            else if (mx[u] > Mx2) Mx2 = mx[u], Mp2 = u;
        }
        int val = max(Mx1, min(a[ro] + mx1 + mx2, b[ro]));
        Maxn = min(Maxn, val);
        for (auto [u, id] : v[ro]) {
            if (u == fa) continue;
            int DP = a[ro] + mx1 + mx2, MX = Mx1;
            if (mp1 == u) DP += mx3 - mx1;
            if (mp2 == u) DP += mx3 - mx2;
            if (Mp1 == u) MX = Mx2;
            DP = min(DP, b[ro]);
            MX = max(MX, DP);
            Sol(u, ro, DP, MX);
        }
    }
    int root, dep[N], md[N], vis[N];
    void dfs(int ro, int fa, int len) {
        if (len > Maxn) {
            Maxn = len;
            root = ro;
        }
        for (auto [u, id] : v[ro]) {
            if (u == fa || vis[u]) continue;
            dfs(u, ro, len + 1);
        }
    }
    void init(int ro, int fa) {
        md[ro] = dep[ro];
        for (auto [u, id] : v[ro]) {
            if (u == fa || vis[u]) continue;
            dep[u] = dep[ro] + 1;
            init(u, ro);
            if (md[u] > md[ro]) md[ro] = md[u];
        }
    }
    int Val[N], Tot;
    void Get(int ro, int fa) {
        int p = 0, tot = 0;
        for (auto [u, id] : v[ro]) {
            if (u == fa || vis[u]) continue;
            tot++;
            if (md[u] == md[ro]) p = u;
        }
        for (auto [u, id] : v[ro]) {
            if (u == fa || vis[u]) continue;
            if (u != p) {
                Val[++Tot] = md[u] - dep[ro];
            }
            Get(u, ro);
        }
    }
    void get(int ro, int fa) {
        int p = 0, tot = 0;
        for (auto [u, id] : v[ro]) {
            if (u == fa || vis[u]) continue;
            tot++;
            if (!p || md[u] < md[p]) p = u;
        }
        if (tot > 1) {
            for (auto [u, id] : v[ro]) {
                if (u == fa || vis[u]) continue;
                if (u == p) get(u, ro);
                else {
                    Val[++Tot] = md[u] - dep[ro];
                    Get(u, ro);
                }
            }
        }
        else if (tot) get(p, ro);
    }
    int w[M], r[M], ans[M], s[N];
    void solve() {
        int t = read();
        while (t--) {
            int n = read(), q = read();
            for (int i = 1; i <= n; i++) a[i] = read(), b[i] = read(), a[i] = min(a[i], b[i]);
            for (int i = 1; i < n; i++) {
                int x = read(), y = read();
                v[x].pb({y, i});
                v[y].pb({x, i});
                edge[i][0] = x, edge[i][1] = y;
            }
            for (int i = 1; i < n; i++) {
                int x = edge[i][0], y = edge[i][1];
                sol(y, x);
                Maxn = 1e18;
                Sol(y, x, 0, 0);
                f[i][1] = Maxn;
                sol(x, y);
                Maxn = 1e18;
                Sol(x, y, 0, 0);
                f[i][0] = Maxn;
            }
            for (int i = 1; i <= q; i++) w[i] = read(), r[i] = read(), ans[i] = 1e18;
            priority_queue<pr, vector<pr>, greater<pr>> h;
            for (int i = 1; i <= n; i++) if ((d[i] = v[i].size()) <= 1) {
                if (d[i]) {
                    int id = v[i][0].second;
                    int x = 0;
                    if (edge[id][x] != i) x = 1;
                    h.push({f[id][x], i});
                }
                else h.push({a[i], i});
            }
            for (int i = 1; i <= n; i++) vis[i] = 0;
            int lst = 0;
            while (!h.empty()) {
                int rt = 0, siz = 0;
                for (int i = 1; i <= n; i++) if (!vis[i]) rt = i, siz++;
                Maxn = root = -1;
                dfs(rt, 0, 0);
                rt = root;
                Maxn = root = -1;
                dfs(rt, 0, 0);
                int sum = 2 * (siz - 1) - Maxn;
                dep[rt] = 0;
                init(rt, 0);
                Tot = 0;
                get(rt, 0);
                sort(Val + 1, Val + Tot + 1, greater<int>());
                s[0] = 0;
                for (int i = 1; i <= Tot; i++) s[i] = s[i - 1] + Val[i];
                for (int i = 1; i <= q; i++) {
                    if (w[i] >= sum - s[min(Tot, r[i])]) ans[i] = min(ans[i], lst);
                }
                pr now = h.top();
                h.pop();
                int ro = now.second;
                lst = max(lst, now.first);
                vis[ro] = 1;
                for (auto [u, id] : v[ro]) {
                    d[u]--;
                    if (d[u] == 1) {
                        int p = 0;
                        for (auto [x, Id] : v[u]) {
                            if (!vis[x]) {
                                p = Id;
                                break;
                            }
                        }
                        int x = 0;
                        if (edge[p][x] != u) x = 1;
                        h.push({f[p][x], u});
                    }
                }
            }
            for (int i = 1; i <= q; i++) write(ans[i]), putchar(' ');
            putchar('\n');
            for (int i = 1; i <= n; i++) {
                vector<pr> ().swap(v[i]);
            }
        }
    }
}

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int synAKIOI = read();
    if (synAKIOI <= 10) BruteForce :: solve();
}