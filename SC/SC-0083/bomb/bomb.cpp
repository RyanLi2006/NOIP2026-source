#include <bits/stdc++.h>
using namespace std;
struct Code {
    Code () {
        freopen ("bomb.in", "r", stdin);
        freopen ("bomb.out", "w", stdout);
    }
    ~Code () {
        fclose (stdin);
        fclose (stdout);
    }
}code;
#define rep(i,l,r) for (int i = (l); i <= (r); i++)
#define per(i,r,l) for (int i = (r); i >= (l); i--)
#define fpr(x...) fprintf(stderr,x)
const int N = 2e5 + 10;
using ll = long long;
int c, T, n, q, a[N], b[N];
vector <int> e[N];
// struct Node {
//     int 
// }
const int S = (1 << 12) + 10, M = 15;
ll f[M][M][M][S], g[S];
int vis[M][M][M][S];
int at(int s, int i) { return (s >> i - 1) & 1; }
using ll = long long;
ll dp (int u, int i, int j, int s) {
    if (vis[u][i][j][s]) return f[u][i][j][s];
    vis[u][i][j][s] = 1;
    ll &rec = f[u][i][j][s];

    rec = g[s];
    if (i) {
        for (int v : e[u])
            rec = min(rec, dp(v, i - 1, j, s | (1 << v - 1)));
    }
    if (j) {
        rep (v, 1, n) {
            if (!at(s, v)) continue;
            rec = min(rec, dp(v, i, j - 1, s));
        }
    }
    // if (!rec) printf ("%d %d %d %d  %lld\n", u, i, j, s, g[s]);
    return rec;
}
ll val[N], inf = 1e18;
ll get (int s) {
    rep (i, 1, n) val[i] = 0;
    while (s != (1 << n) - 1) {
        rep (u, 1, n) {
            if (at(s, u)) continue;
            int c = 0;
            for (int v : e[u]) c += (!at(s, v));
            if (c > 1) { val[u] = inf; continue; }
            ll x1 = 0, x2 = 0;
            for (int v : e[u]) {
                if (at(s, v)) {
                    if (val[v] >= x1) x2 = x1, x1 = val[v];
                    else if (val[v] >= x2) x2 = val[v];
                }
            }
            val[u] = min(a[u] + x1 + x2, (ll) b[u]);
        }
        int x = 0;
        rep (u, 1, n)
            if (!at(s, u) && (!x || val[u] < val[x]))
                x = u;
        if (val[x] == inf) return inf;
        s += (1 << x - 1);
        // printf ("x = %d  %lld  %d\n", x, val[x], a[x]);
    }

    ll ans = 0;
    rep (i, 1, n) ans = max(ans, val[i]);
    return ans;
}
int main () {
    scanf ("%d%d", &c, &T);
    rep (_, 1, T) {
        scanf ("%d%d", &n, &q);
        rep (i, 1, n) scanf ("%d%d", &a[i], &b[i]), a[i] = min(a[i], b[i]);
        rep (i, 1, n) e[i].clear ();
        rep (i, 1, n - 1) {
            int u, v;
            scanf ("%d%d", &u, &v);
            e[u].push_back (v);
            e[v].push_back (u);
        }

        if (n > 12) {
            int mx = 0;
            rep (i, 1, n) mx = max (mx, b[i]);
            printf ("%d\n", mx);
        } else {
            int U = (1 << n) - 1;
            rep (s, 1, U) g[s] = get(s);

            rep (i, 1, q) {
                int w, r;
                scanf ("%d%d", &w, &r);
                w = min(w, n), r = min(r, n);
                ll ans = 1e18;
                rep (i, 1, n) ans = min(ans, dp(i, w, r, 1 << i - 1));
                printf ("%lld ", ans);
            }
            printf ("\n");
        }
    }
    return 0;
}