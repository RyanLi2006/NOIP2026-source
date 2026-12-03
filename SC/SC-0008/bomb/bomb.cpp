#include <bits/stdc++.h>
#define ll long long
using namespace std;

template <typename T> void read(T &x) {
    x = 0; int f = 1; char ch = getchar();
    while (!isdigit(ch)) f = (ch == '-') ? -1 : f, ch = getchar();
    while (isdigit(ch)) x = x * 10 + (ch & 15), ch = getchar(); x *= f;
}

namespace sub1 {
    const int N = 20;
    vector<int> e[N]; int ok[1 << 12];
    int n, q, a[N], b[N], f[1 << 12][12][13];
    void chkmin(int &x, int y) { x > y && (x = y); }
    
    int _S;
    ll w[12], res;
    int id[12], m, use[12];
    void dfs(int st, ll curr) {
        if (curr >= res) return ;
        if (st == m) {
            res = curr;
            return ;
        }
        for (int i = 0; i < m; i++) {
            int u = id[i];
            if (use[u]) continue;
            int cnt = 0;
            ll mx0 = 0, mx1 = 0;
            for (auto v : e[u]) {
                cnt += ((_S >> v & 1) && (!use[v]));
                if (w[v] > mx0) mx1 = mx0, mx0 = w[v];
                else if (w[v] > mx1) mx1 = w[v];
            }
            if (cnt > 1) continue;
            w[u] = min(a[u] + mx0 + mx1, (ll)b[u]);
            use[u] = 1, dfs(st + 1, max(curr, w[u]));
            use[u] = 0, w[u] = 0;
        }
    }
    
    ll getval(int S) {
//        printf("getval %d\n", S);
        m = 0, _S = S;
        for (int i = 0; i < n; i++)
            if (S >> i & 1) id[m++] = i;
        for (int i = 0; i < n; i++) w[i] = 0, use[i] = 0;
        res = 1e18, dfs(0, 0);
        return res;
    }
    
    void solve() {
        read(n), read(q);
        for (int i = 0; i < n; i++) e[i].clear();
        for (int i = 0; i < n; i++) read(a[i]), read(b[i]);
        for (int i = 1; i < n; i++) {
            int u, v; read(u), read(v), u--, v--;
            e[u].push_back(v), e[v].push_back(u);
        }
        memset(f, 0x3f, sizeof f);
        for (int i = 0; i < n; i++)
            f[1 << i][i][0] = 0;
        for (int S = 1; S < (1 << n); S++) {
            for (int j = 0; j < n; j++) {
                for (int i = 0; i < n; i++) if (S >> i & 1)
                    for (int k = 0; k < n; k++) if (S >> k & 1)
                        chkmin(f[S][k][j + 1], f[S][i][j]);
                for (int _ = 0; _ < n; _++)
                    for (int i = 0; i < n; i++) if (S >> i & 1)
                        for (auto v : e[i]) chkmin(f[S | (1 << v)][v][j], f[S][i][j] + 1);
            }
        }
        while (q--) {
            ll ans = 1e18;
            memset(ok, 0, sizeof ok);
            int w, r; read(w), read(r);
            for (int S = 1; S < (1 << n); S++) {
                for (int i = 0; i < n; i++) if (S >> i & 1)
                    for (int j = 0; j <= min(n, r); j++)
                        if (f[S][i][j] <= w) ok[S] = 1;
            }
            for (int S = 0; S < (1 << n); S++) {
                bool fl = 0;
                for (int i = 0; i < n; i++) {
                    if (!(S >> i & 1) && ok[S | (1 << i)]) fl = 1;
                }
                if (ok[S] && !fl) {
                    ans = min(ans, getval(((1 << n) - 1) ^ S));
                }
            }
            printf("%lld ", ans);
        }
        puts("");
    }
}

void solve() {
    
}

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
//    freopen("bomb3.in", "r", stdin);
//    freopen("myD.out", "w", stdout);
    
    int cid, T;
    read(cid), read(T);
    while (T--) {
        sub1::solve();
    }
    return 0;
}