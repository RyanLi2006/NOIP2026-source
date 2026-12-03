#include <bits/stdc++.h>
#define ll long long
using namespace std;

template <typename T> void read(T &x) {
    x = 0; int f = 1; char ch = getchar();
    while (!isdigit(ch)) f = (ch == '-') ? -1 : f, ch = getchar();
    while (isdigit(ch)) x = x * 10 + (ch & 15), ch = getchar(); x *= f;
}

const int N = 5005, mod = 1e9 + 7;
int n, p, a[N], f[N][N], pw[N * 2], g[N];

namespace sub1 {
    map<vector<int>, int> vis;
    void dfs(vector<int> v) {
        if (vis.find(v) != vis.end()) return ;
        vis[v] = 1;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j <= i; j++) {
                vector<int> nxt = v;
                for (int x = j; x <= i; x++) nxt[x] = i + 1;
                for (int k = i; k < n; k++) {
                    nxt[k] = i + 1, dfs(nxt);
                }
            }
        }
    }
    
    void solve() {
        read(n), read(p); vector<int> v;
        pw[0] = 1;
        for (int i = 1; i <= 2 * n; i++)
            pw[i] = (ll)pw[i - 1] * p % mod;
        for (int i = 1; i <= n; i++) read(a[i]);
        for (int i = 1; i <= n; i++) v.push_back(a[i]);
        vis.clear();
        dfs(v); int val = 0;
        for (auto w : vis) {
            vector<int> v = w.first;
            int cur = 1;
            for (int i = 0; i < n; i++)
                cur = (ll)cur * pw[v[i]] % mod;
            val = (val + cur) % mod;
        }
        printf("%d\n", val);
    }
}

int st, ed, b[N], num;
bool chk() {
    for (int i = st; i <= ed; i++) {
        if (b[i] > i && b[b[i]] <= i) return 0;
        if (b[i] < i && b[b[i]] >= i) return 0;
    }
//    for (int i = st; i <= ed; i++)
//        printf("%d ", b[i]); puts("");
    return 1;
}

void dfs(int p) {
    if (p == ed + 1) {
        if (chk()) {
            int tot = 1;
            for (int i = st; i <= ed; i++)
                tot = (ll)tot * pw[b[i]] % mod;
            num = (num + tot) % mod;
        }
        return ;
    }
    for (int i = st; i <= ed; i++) {
        if (i == a[p]) continue;
        b[p] = i, dfs(p + 1);
    }
}

int calc(int l, int r) {
    st = l, ed = r, num = 0;
    dfs(l); return num;
}

void solve() {
    read(n), read(p), pw[0] = 1;
    for (int i = 1; i <= 2 * n; i++)
        pw[i] = (ll)pw[i - 1] * p % mod;
    for (int i = 1; i <= n; i++) read(a[i]), g[i] = 0;
    for (int i = 0; i <= n + 1; i++)
        for (int j = 0; j <= n + 1; j++)
            f[i][j] = (i <= j) ? 0 : 1;
    for (int len = 1; len <= n; len++) {
        for (int l = 1, r = len; r <= n; l++, r++) {
            f[l][r] = calc(l, r);
        }
    }
    
    g[0] = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            g[i] = (g[i] + (ll)pw[a[i]] * g[j] % mod * f[j + 1][i - 1]) % mod;
        }
    }
    int ans = 0;
    for (int i = 0; i <= n; i++) {
//        printf("%d %d\n", g[i], f[i + 1][n]);
        ans = (ans + (ll)g[i] * f[i + 1][n]) % mod;
    }
    printf("%d\n", ans);
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    
    int cid, T;
    read(cid), read(T);
    while (T--) {
        sub1::solve();
    }
    return 0;
}