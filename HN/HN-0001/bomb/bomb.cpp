#include <bits/stdc++.h>
#define inf 0x3f3f3f3f
#define fi first
#define se second
#define ll long long
#define ull unsigned ll
#define pii pair<int, int>
using namespace std;
#define file(s) freopen(#s".in", "r", stdin), freopen(#s".out", "w", stdout)
template<typename T1, typename T2> inline bool ckmax(T1 &x, T2 y) {return x < y && (x = y, true);}
template<typename T1, typename T2> inline bool ckmin(T1 &x, T2 y) {return y < x && (x = y, true);}
int cas, T;
namespace brute
{
#define N 15
    struct {int to, next;} e[N << 1];
    int n, q, a[N], b[N], tot, head[N], f[1 << 12][12][25], g[1 << 12], mx, U; bool ok[1 << 12];
    inline void adde(int u, int v) {e[++ tot] = {v, head[u]}, head[u] = tot;}
    inline int dfs(int u, int fa)
    {
        int x = 0, y = 0;
        for (int i = head[u], v, t; i; i = e[i].next)
            if ((v = e[i].to) != fa && U >> v & 1)
            {
                t = dfs(v, u);
                if (t > x) y = x, x = t;
                else ckmax(y, t);
            }
        int o = min((ll)b[u], (ll)a[u] + x + y);
        return ckmax(mx, o), o;
    }
    inline int get(int s)
    {
        int ct = 0;
        for (int u = 0, i, v; u < n; ++ u)
            if (s >> u & 1)
            {
                ++ ct;
                for (i = head[u]; i; i = e[i].next)
                    if ((v = e[i].to) > u && s >> v & 1) -- ct;
            }
        if (ct != 1) return -1;
        int res = inf;
        U = s;
        for (int u = 0; u < n; ++ u)
            if (s >> u & 1)
            {
                mx = 0, dfs(u, -1);
                ckmin(res, mx);
            }
        return res;
    }
    inline void main()
    {
        cin >> n >> q, tot = 0, memset(head, 0x00, n << 2);
        for (int i = 0; i < n; ++ i) cin >> a[i] >> b[i];
        for (int i = 1, u, v; i < n; ++ i) cin >> u >> v, -- u, -- v, adde(u, v), adde(v, u);
        memset(f, 0x3f, sizeof f);
        for (int s = 1, u, i, v, j; s < 1 << n; ++ s)
        {
            if (!(s & s - 1)) f[s][__lg(s)][0] = 0;
            for (u = 0; u < n; ++ u)
                if (s >> u & 1)
                    for (v = 0; v < n; ++ v)
                        if (s >> v & 1)
                            for (i = 0; i < n << 1; ++ i)
                                ckmin(f[s][v][i], f[s][u][i] + 1);
            for (u = 0; u < n; ++ u)
                if (s >> u & 1)
                {
                    for (i = head[u]; i; i = e[i].next)
                    {
                        for (v = e[i].to, j = 0; j < n << 1; ++ j)
                        {
                            ckmin(f[s | 1 << v][v][j + 1], f[s][u][j]);
                        }
                    }
                }
        }
        g[0] = 0;
        for (int s = 1, x, t; s < 1 << n; ++ s)
        {
            x = get(s);
            if (x == -1)
            {
                ok[s] = false;
                for (t = s & s - 1; t; t = (t - 1) & s)
                    if (ok[t]) {g[s] = max(g[t], g[s - t]); break;}
            }
            else g[s] = x, ok[s] = true;
        }
        for (int w, r, s, u, i, mn; q --;)
        {
            cin >> w >> r, mn = g[(1 << n) - 1];
            for (s = 1; s < 1 << n; ++ s)
                for (u = 0; u < n; ++ u)
                    if (s >> u & 1)
                        for (i = 0; i <= w; ++ i)
                            if (f[s][u][i] <= r) ckmin(mn, g[(1 << n) - 1 - s]);
            cout << mn << ' ';
        }
        cout << '\n';
    }
#undef N
}
signed main()
{
    file(bomb);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    for (cin >> cas >> T; T --;)
    {
        if (cas <= 2) brute::main();
    }
    return 0;
}