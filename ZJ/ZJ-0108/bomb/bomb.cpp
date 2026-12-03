#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;
#define endl '\n'

int n, q, a[N], b[N];
vector<int> g[N];

bool vis[N];
void dfs1(int x, int fa, int &cnt)
{
    if (!vis[x])
        return;
    ++cnt;
    for (auto y : g[x])
    {
        if (y == fa)
            continue;
        dfs1(y, x, cnt);
    }
}

int son[N], len[N];
void dfs2(int x, int fa)
{
    son[x] = 0;
    len[x] = 1;
    for (auto y : g[x])
    {
        if (y == fa || !vis[y])
            continue;
        dfs2(y, x);
        if (len[son[x]] < len[y])
            son[x] = y;
    }
}

void dfs2(int x, int fa, vector<int> &v)
{
    son[x] = 0;
    len[x] = 1;
    for (auto y : g[x])
    {
        if (y == fa || !vis[y])
            continue;
        dfs2(y, x);
        if (len[son[x]] < len[y])
            son[x] = y;
    }
    for (auto y : g[x])
    {
        if (y == fa || y == son[x] || !vis[y])
            continue;
        if (len[y] > 1)
            v.emplace_back(len[y] - 1);
    }
    if (len[x] > 1 && !fa)
        v.emplace_back(len[x] - 1);
}

void dfs3(int x, int fa, int bo, int tp, int ed, int &res)
{
    if (x ^ tp)
        bo = min(a[x] + bo, b[x]);
    else
        bo = min(a[x] + bo + min(a[ed], b[ed]), b[x]);
    res = max(res, bo);
    for (auto y : g[x])
    {
        if (y == fa || y == ed)
            continue;
        dfs3(y, x, bo, tp, ed, res);
    }
}

void dfs5(int x, int fa, int tp, int ed, int &res)
{
    if ((int)g[x].size() - (fa == ed) == 1)
    {
        int now = 0;
        dfs3(x, 0, 0, tp, ed, now);
        res = min(res, now);
    }
    for (auto y : g[x])
    {
        if (y == fa)
            continue;
        dfs5(y, x, tp, ed, res);
    }
}

void dfs4(int x, int fa, int &res)
{
    for (auto y : g[x])
    {
        if (y == fa)
            continue;
        if (vis[y])
            dfs4(y, x, res);
        else
        {
            int now = 0x3f3f3f3f;
            dfs5(y, x, y, x, now);
            res += now;
        }
    }
}

void Main()
{
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
        g[i].clear();
    for (int i = 1; i <= n; i++)
        cin >> a[i] >> b[i];
    for (int i = 1, x, y; i < n; i++)
    {
        cin >> x >> y;
        g[x].emplace_back(y);
        g[y].emplace_back(x);
    }
    for (int w, r; q--;)
    {
        cin >> w >> r;
        int res = 0x3f3f3f3f;
        dfs5(1, -1, 1, 0, res);
        for (int S = 1; S < (1 << n); S++)
        {
            for (int i = 0; i < n; i++)
                if (S & (1 << i))
                    vis[i + 1] = 1;
                else
                    vis[i + 1] = 0;
            int x = __lg(S & -S) + 1;
            int cnt = 0;
            dfs1(x, 0, cnt);
            if (cnt != __builtin_popcount(S))
                continue;
            vector<int> v;
            dfs2(x, 0);
            while (son[x])
                x = son[x];
            dfs2(x, 0, v);
            int tot = (cnt - 1) << 1;
            sort(v.begin(), v.end(), greater<int>());
            r = min(r, (int)v.size() - 1);
            for (int i = 0; i <= r; i++)
                tot -= v[i];
            if (tot > w)
                continue;
            int now = 0;
            dfs4(x, 0, now);
            res = min(res, now);
        }
        cout << res << endl;
    }
}

signed main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int TaskID = 0, TaskCnt = 1;
    cin >> TaskID >> TaskCnt;
    while (TaskCnt--)
        Main();

    return 0;
}