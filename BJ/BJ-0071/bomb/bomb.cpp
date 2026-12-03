#include<bits/stdc++.h>
using namespace std;

const int nr = 13;
const int inf = 2e9;
const int lr = 10;
int lg[nr], n, q, a[nr], b[nr], dep[nr], anc[nr][lr], f[1 << nr - 1][nr][nr], F[1 << nr - 1][nr], mask, g[1 << nr - 1], val[nr];
vector<int> adj[nr], adn[nr]; bool vis[nr];
void chk(int &x, int y) { x > y ? x = y : 0; }

void dfs(int x, int ft)
{
    dep[x] = dep[ft] + 1;
    anc[x][0] = ft;
    for (int i = 1; i <= lg[dep[x]]; i++)
        anc[x][i] = anc[anc[x][i - 1]][i - 1];
    for (int i = 0; i < adj[x].size(); i++)
        if (adj[x][i] != ft) dfs(adj[x][i], x);
}

int lca(int x, int y)
{
    if (dep[x] < dep[y]) swap(x, y);
    for (int i = lg[dep[x]]; i >= 0; i--)
        if (dep[anc[x][i]] >= dep[y]) x = anc[x][i];
    if (x == y) return x;
    for (int i = lg[dep[x]]; i >= 0; i--)
        if (anc[x][i] != anc[y][i]) x = anc[x][i], y = anc[y][i];
    return anc[x][0];
}

int dist(int x, int y)
{
    int l = lca(x, y);
    return dep[x] + dep[y] - 2 * dep[l];
}

int build(int x)
{
    vis[x] = true;
    int sta = 1 << x - 1;
    for (int i = 0; i < adj[x].size(); i++)
    {
        int v = adj[x][i]; if (vis[v] || (mask >> v - 1 & 1)) continue;
        sta |= build(v);
        adn[x].push_back(v), adn[v].push_back(x);
    }
    return sta;
}

int deg(int x, int sta)
{
    int cnt = 0;
    for (int i = 0; i < adn[x].size(); i++)
    {
        int v = adn[x][i];
        if (!(sta >> v - 1 & 1)) cnt++;
    }
    return cnt;
}

int cost(int x, int sta)
{
    int mx1 = 0, mx2 = 0;
    for (int i = 0; i < adn[x].size(); i++)
    {
        int v = adn[x][i];
        if (sta >> v - 1 & 1)
        {
            if (val[v] >= mx1) mx2 = mx1, mx1 = val[v];
            else if (val[v] >= mx2) mx2 = val[v];
        }
    }
    return min(a[x] + mx1 + mx2, b[x]);
}

int solve()
{
    for (int s = 0; s < 1 << n; s++) g[s] = inf;
    for (int j = 1; j <= n; j++) val[j] = 0, vis[j] = false, adn[j].clear();
    //cout << "mask is " << mask << '\n';
    int res = 0;
    for (int i = 1; i <= n; i++) if (!vis[i] && !(mask >> i - 1 & 1))
    {
        int sta = build(i);
        g[0] = 0;
        for (int s = 0; s < 1 << n; s++) if ((s & sta) == s)
            for (int j = 1; j <= n; j++) if ((sta >> j - 1 & 1) && !(s >> j - 1 & 1))
                val[j] = cost(j, s), chk(g[s | (1 << j - 1)], max(g[s], val[j]));
        res = max(res, g[sta]);
    }
    return res;
}

void CLEAR();
int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    lg[0] = -1;
    for (int i = 1; i < nr; i++) lg[i] = lg[i >> 1] + 1;
    int CASE, T; cin >> CASE >> T;
    while (T--)
    {
        cin >> n >> q;
        CLEAR();
        for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
        for (int i = 1; i < n; i++)
        {
            int u, v; cin >> u >> v;
            adj[u].push_back(v), adj[v].push_back(u);
        }
        dfs(1, 0);
        for (int sta = 0; sta < 1 << n; sta++)
            for (int i = 1; i <= n; i++) for (int j = 0; j <= n; j++) f[sta][i][j] = inf;
        for (int i = 1; i <= n; i++) f[1 << i - 1][i][0] = 0;
        for (int j = 0; j <= n; j++)
        for (int sta = 0; sta < 1 << n; sta++)
            for (int i = 1; i <= n; i++) if (sta >> i - 1 & 1)
                {
                    for (int k = 1; k <= n; k++) if (sta >> k - 1 & 1)
                        chk(f[sta][k][j + 1], f[sta][i][j]);
                    for (int v = 1; v <= n; v++) if (!(sta >> v - 1 & 1))
                        chk(f[sta | (1 << v - 1)][v][j], f[sta][i][j] + dist(i, v));
                }
        /*
        for (int sta = 0; sta < 1 << n; sta++)
        {
            for (int i = 0; i <= n; i++) F[sta][i] = inf;
            for (int i = 1; i <= n; i++) if (sta >> i - 1 & 1)
            {
                chk(F[sta][0], f[sta][i][0]);
                for (int j = 1; j <= n; j++) chk(f[sta][i][j], f[sta][i][j - 1]), chk(F[sta][j], f[sta][i][j]);
            }
        }
        */
        for (int i = 1; i <= q; i++)
        {
            int w, r; cin >> w >> r; r = min(r, n);
            int res = inf;
            for (int sta = 0; sta < 1 << n; sta++)
            {
                int mn = inf;
                for (int j = 1; j <= n; j++) if (sta >> j - 1 & 1) chk(mn, f[sta][j][r]);
                if (mn <= w) mask = sta, res = min(res, solve());
            }
            cout << res << " ";
        }
        cout << '\n';
    }
    return 0;
}

void CLEAR()
{
    for (int i = 1; i <= n; i++) adj[i].clear();
}
