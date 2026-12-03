#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define ull unsigned long long
using namespace std;
namespace usr
{
    const ll N = 5e2 + 5;
    ll a[N], b[N];
    ll f1[N][N][N], f2[N][N][N];
    ll ss[N][N];
    ll dfn[N], dfss[N], out[N], tot;
    ll h1[N], h2[N];
    ll c[N][N];
    ll fa[N];
    vector<ll> g[N];
    ll n, q;
    void dfs(ll u, ll fa, ll root)
    {
        ll max1 = 0, max2 = 0;
        for (auto &v : g[u])
        {
            if (v == fa) continue ;
            dfs(v, u, root);
            if (ss[root][v] > max1) max2 = max1, max1 = ss[root][v];
            else if (ss[root][v] > max2) max2 = ss[root][v];
        }
        ss[root][u] = min(b[u], max1 + max2 + a[u]);
    }
    void dfs2(ll u, ll fa)
    {
        dfn[u] = ++tot;
        dfss[tot] = u;
        for (auto &v : g[u])
        {
            if (v == fa) continue ;
            dfs2(v, u);
        }
        out[u] = tot;
    }
    void dfs3(ll u, ll fa)
    {
        for (auto &v : g[u])
        {
            if (v != fa) dfs3(v, u);
        }
        for (int x = 0; x <= n; x++)
        {
            for (int y = 0; y <= n; y++)
            {
                f1[u][x][y] = h1[u];
                    c[x][y] = min(c[x][y], max(h2[u], f1[u][x][y]));
                for (auto &v : g[u])
                {
                    if (v == fa) continue ;
                    if (x >= 2) f1[u][x][y] = min(f1[u][x][y], f1[v][x - 2][y]);
                    if (x && y) f1[u][x][y] = min(f1[u][x][y], f2[v][x - 1][y - 1]);
                    if (x) c[x][y] = min(c[x][y], max(h2[v], f1[v][x - 1][y]));
                }
                f2[u][x][y] = f1[u][x][y];
                for (auto &v : g[u]) if (v != fa) f2[u][x][y] = min(f2[u][x][y], f2[v][x][y]);
            }
        }
    }
    void solve(ll cas)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i] >> b[i];
            g[i].clear();
        }
        tot = 0;
        for (int i = 1; i < n; i++)
        {
            ll u, v;
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        for (int i = 1; i <= n; i++)
        {
            dfs(i, 0, i);
        }
        // for (int i = 1; i <= n; i++) cout << ss[3][i] << ' '; 
        dfs2(1, 0);
        // for (int i = 1; i <= n; i++) cout << dfn[i] << ' ' << out[i] << '\n';
        for (int i = 1; i <= n; i++)
        {
            // 子树范围更新f1
            h1[i] = 1e18;
            // for (int k = dfn[i]; k <= out[i]; k++)
            {
                ll mxx = 0;
                for (int t = dfn[i] + 1; t <= out[i]; t++)
                {
                    mxx = max(mxx, ss[i][dfss[t]]);
                }
                h1[i] = min(h1[i], mxx);
            }
            // f2
            if (i == 1) continue ;
            h2[i] = 1e18;
            // for (int k = 1; k <= n; k++)
            {
                // if (k >= dfn[i] && k <= out[i]) continue ;
                ll mxx = 0;
                for (int t = 1; t <= n; t++)
                {
                    if (t >= dfn[i] && t <= out[i]) continue ;
                    mxx = max(mxx, ss[i][dfss[t]]);
                }
                h2[i] = min(h2[i], mxx);
            }
        }
        h2[1] = 0;
        for (int x = 0; x <= n; x++) for (int y = 0; y <= n; y++) c[x][y] = 1e18;
        // for (int i = 1; i <= n; i++) cout << h1[i] << ' ' << h2[i] << '\n';
        dfs3(1, 0);
        for (int x = 0; x <= n; x++)
        {
            for (int y = 0; y <= n; y++)
            {
                // c[x][y] = 1e18;
                // for (int i = 1; i <= n; i++)
                // {
                //     c[x][y] = min(c[x][y], max(h2[i], f1[i][x][y]));
                // }
                // if (x == 0)
                // {
                //     c[x][y] = 1e18;
                // }
                if (x) c[x][y] = min(c[x][y], c[x - 1][y]);
                if (y) c[x][y] = min(c[x][y], c[x][y - 1]);
                // cout << x << ' ' << y << ' ' << c[x][y] << '\n';
            }
        }
        while (q--)
        {
            ll w, r;
            cin >> w >> r;
            if (w < n - 1) cout << c[w + 1][min(n, r)] << ' ';
            else cout << "0 ";
        }
        cout << '\n';
        // cout << "Next Case:";
    }
    void main()
    {
        freopen("bomb.in", "r", stdin);
        freopen("bomb.out", "w", stdout);
        ios::sync_with_stdio(0);
        cin.tie(0); cout.tie(0);

        ll T = 1, cas = 0;
        cin >> cas;
        cin >> T;
        while (T--) solve(cas);
    }
};
int main()
{
    usr::main();
    return 0;
}