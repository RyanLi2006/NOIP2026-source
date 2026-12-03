
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

#define MAXN 200005
#define popcnt __builtin_popcount

using ll = long long;

int Tid;

int n, q;

ll A[MAXN], B[MAXN];

vector<int> e[MAXN];

struct Edge
{
    int u, v;
} es[MAXN];

bool vis[MAXN];

vector<int> lks;
int md[MAXN];

void dfs1(int p, int f)
{
    md[p] = 0;
    for (int u : e[p])
    {
        if (u == f || !vis[u])
        {
            continue;
        }
        dfs1(u, p);
        int cu = md[u] + 1;
        if (md[p])
        {
            lks.push_back(min(md[p], cu));
            md[p] = max(md[p], cu);
        }
        else
        {
            md[p] = cu;
        }
    }
}

vector<int> pts;

void dfs2(int p, int f)
{
    pts.push_back(p);
    for (int u : e[p])
    {
        if (u == f || vis[u])
        {
            continue;
        }
        dfs2(u, p);
    }
}

pair<ll, ll> dfs3(int p, int f)
{
    ll mx = 0, se = 0, su = 0;
    for (int u : e[p])
    {
        if (u == f || vis[u])
        {
            continue;
        }
        pair<ll, ll> o = dfs3(u, p);
        su = max(su, o.first);
        if (o.second > mx)
        {
            se = mx, mx = o.second;
        }
        else
        {
            se = max(se, o.second);
        }
    }
    ll cur = min(B[p], A[p] + mx + se);
    // clog << p << ' ' << f << ' ' << cur << endl;
    return {max(su, cur), cur};
}

ll solve(int W, int R)
{
    ll res = 1e18;
    for (int S = 1; S < (1 << n); S++)
    {
        int cnt = popcnt(S) - 1;
        for (int i = 1; i < n; i++)
        {
            int u = es[i].u, v = es[i].v;
            if (((S >> u) & 1) && ((S >> v) & 1))
            {
                cnt--;
            }
        }
        if (cnt)
        {
            continue;
        }
        for (int i = 0; i < n; i++)
        {
            vis[i] = (S >> i) & 1;
        }
        bool ok = false;
        for (int i = 0; i < n; i++)
        {
            if (!vis[i])
            {
                continue;
            }
            lks.clear();
            dfs1(i, i);
            lks.push_back(md[i]);
            cnt = 2 * popcnt(S) - 2;
            sort(lks.begin(), lks.end());
            for (int j = 0; j <= R; j++)
            {
                if (!lks.empty())
                {
                    cnt -= lks.back();
                    lks.pop_back();
                }
            }
            if (cnt <= W)
            {
                ok = true;
                break;
            }
        }
        if (!ok)
        {
            continue;
        }
        ll su = 0;
        for (int i = 0; i < n; i++)
        {
            // clog << "> " << i << ' ' << vis[i] << endl;
            if (vis[i])
            {
                continue;
            }
            pts.clear();
            dfs2(i, i);
            ll cur = 1e18;
            for (int v : pts)
            {
                cur = min(cur, dfs3(v, v).first);
            }
            su = max(su, cur);
            for (int v : pts)
            {
                vis[v] = true;
            }
        }
        // clog << S << ' ' << su << endl;
        res = min(res, su);
    }
    return res;
}

void solve()
{
    cin >> n >> q;
    for (int i = 0; i < n; i++)
    {
        cin >> A[i] >> B[i];
        e[i].clear();
    }
    for (int i = 1; i < n; i++)
    {
        int u, v;
        cin >> u >> v;
        es[i] = {--u, --v};
        e[u].push_back(v);
        e[v].push_back(u);
    }
    while (q--)
    {
        int w, r;
        cin >> w >> r;
        cout << solve(w, r) << ' ';
    }
    cout << '\n';
}

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int t;
    cin >> Tid >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
