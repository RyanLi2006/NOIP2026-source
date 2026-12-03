#include <bits/stdc++.h>

using namespace std;

#define int long long

#define log(...) (void)0
// #define log(...)  fprintf(stderr, __VA_ARGS__)

ifstream fin("bomb.in");
ofstream fout("bomb.out");
#define cin fin
#define cout fout

const int N = 2e3 + 10, inf = 1e18;

int n, q, a[N], b[N];
vector<int> adj[N];

int mk[N], val[N][N], mx[N][N];
int tick, dfn[N], rk[N], fa[N], sz[N], up[N], down[N];

void dfsa(int x, int fa)
{
    tick++, dfn[x] = tick, rk[tick] = x, sz[x] = 1;
    ::fa[x] = fa;
    for (int y : adj[x])
    {
        if (y == fa) continue;
        dfsa(y, x);
        sz[x] += sz[y];
    }
}

int tv[N], tmx[N];
void dfs0(int x, int fa)
{
    tv[x] = tmx[x] = 0;
    if (mk[x]) return;
    vector<int> lt;
    for (int y : adj[x])
    {
        if (y == fa) continue;
        dfs0(y, x);
        lt.push_back(tv[y]), tmx[x] = max(tmx[x], tmx[y]);
    }
    sort(lt.begin(), lt.end(), greater<int>());
    tv[x] = a[x];
    for (int i = 0; i < 2 && i < lt.size(); i++) tv[x] += lt[i];
    tv[x] = min(tv[x], b[x]);
    tmx[x] = max(tmx[x], tv[x]);
}

int  ext[N], hson[N], top[N], len[N];
void dfs1(int x, int fa)
{
    if (mk[x]) return;
    ext[x] = 1;
    for (int y : adj[x])
    {
        if (y == fa) continue;
        dfs1(y, x);
        if (ext[y] + 1 > ext[x])
        {
            ext[x] = ext[y] + 1, hson[x] = y;
        }
    }
}

int lcnt[N];
void dfs2(int x, int fa)
{
    if (mk[x]) return;
    if (hson[fa] == x) top[x] = top[fa], len[x] = len[fa] + 1;
    else top[x] = x, len[x] = 1;
    bool son = false;
    for (int y : adj[x])
    {
        if (y == fa || mk[y]) continue;
        dfs2(y, x);
        son = true;
    }
    if (!son) lcnt[len[x]]++;
}

bool check(int rt, int D, int w, int r)
{
    for (int i = 0; i <= n; i++) lcnt[i] = ext[i] = hson[i] = len[i] = 0;
    int tot = 0;
    for (int i = 1; i <= n; i++) mk[i] = mx[rt][i] <= D, tot += (!mk[i]);
for (int i = 1; i <= n; i++) log("rt = %lld, mk(%lld)= %lld\n", rt, i, mk[i]);
    if (!tot) return true;
    dfs1(rt, 0), dfs2(rt, 0);
    vector<int> all;
    for (int i = n; i >= 1; i--)
        for (int j = 0; j < lcnt[i]; j++) all.push_back(i);
    int req = 2 * (tot - 1) + 1;
    // log("req = %lld, w = %lld\n", req, w);
    for (int i = 0; i < r + 1 && i < all.size(); i++) 
    {
        req -= all[i];
    }
    log("req = %lld, w = %lld\n", req, w);
    return req <= w;
}

void solve()
{
    cin >> n >> q;
    tick = 0;
    for (int i = 0; i <= n; i++) adj[i].clear(), a[i] = b[i] = 0;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            mx[i][j] = val[i][j] = 0;
    for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for (int i = 1, u, v; i <= n - 1; i++) cin >> u >> v, adj[u].push_back(v), adj[v].push_back(u);

    for (int i = 1; i <= n; i++) up[i] = down[i] = inf;

    dfsa(1, 0);
    for (int x = 1; x <= n; x++)
    {
        for (int i = 1; i <= n; i++)
            if (dfn[i] < dfn[x] || dfn[i] > dfn[x] + sz[x] - 1) mk[i] = true;
            else mk[i] = false;
        for (int j = dfn[x]; j < dfn[x] + sz[x]; j++) dfs0(j, 0), down[x] = min(down[x], tmx[j]);
        for (int i = 1; i <= n; i++)
            if (dfn[i] <= dfn[x] || dfn[i] > dfn[x] + sz[x] - 1) mk[i] = false;
            else mk[i] = true;
        for (int j = 1; j <= n; j++) 
            if (dfn[j] <= dfn[x] || dfn[j] > dfn[x] + sz[x] - 1) dfs0(j, 0), up[x] = min(up[x], tmx[j]);
        log("x = %lld, down = %lld, up = %lld\n", x, down[x], up[x]);
    }

    for (int rt = 1; rt <= n; rt++)
    {
        mx[rt][rt] = down[1];
        for (int x = 1; x <= n; x++)
            if (x != rt && (dfn[rt] >= dfn[x] && dfn[rt] < dfn[x] + sz[x])) mx[rt][x] = up[x];
            else if (x != rt) mx[rt][x] = down[x];
    }

    // for (int i = 1; i <= n; i++) check(i, 930555555, 3, 1);
    return ;

    for (int i = 1; i <= q; i++)
    {
        int w, r; cin >> w >> r;
        int lp = 0, rp = 1e9; 
        while (lp < rp)
        {
            int mid = (lp + rp) >> 1;
            bool flag = false;
            for (int rt = 1; rt <= n; rt++)
            {
                bool res = check(rt, mid, w, r);
                if (res)
                {
                    flag = true;
                    break;
                }
            }
            if (flag) rp = mid;
            else lp = mid + 1;
        }
        cout << lp << " \n"[i == q];
    }
}

signed main()
{
    int c, t; cin >> c >> t;
    while (t--) solve();
}
