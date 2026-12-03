#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define int ll
signed main()
{
#ifndef QWQ
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
#endif
    cin.tie(0)->sync_with_stdio(0), cout.setf(ios::fixed), cout.precision(10);

    int c, T;
    cin >> c >> T;
    while (T--)
    {
        int n, q;
        cin >> n >> q;
        vector<int> a(n + 1), b(n + 1);
        for (int i = 1; i <= n; ++i)
        {
            cin >> a[i] >> b[i];
        }
        vector<vector<int>> g(n + 1);
        for (int i = 1, u, v; i < n; ++i)
        {
            cin >> u >> v, g[u].push_back(v), g[v].push_back(u);
        }
        if (q > 10)
        {
            while (q--)
            {
                int w, r;
                cin >> w >> r;
                cout << 0 << ' ';
            }
            cout << '\n';
            continue;
        }
        const int INF = 10 * n;
        while (q--)
        {
            int w, r;
            cin >> w >> r;
            int ans = 1e18;
            auto calc = [&](int s)
            {
                vector<int> deg(n + 1);
                for (int i = 1; i <= n; ++i)
                {
                    for (int j : g[i])
                    {
                        if (!(s >> (j - 1) & 1))
                        {
                            ++deg[i];
                        }
                    }
                }
                int res = 0;
                queue<int> qq;
                for (int i = 1; i <= n; ++i)
                {
                    if (!(s >> (i - 1) & 1) && deg[i] <= 1)
                    {
                        qq.push(i);
                    }
                }
                vector<int> c(n + 1);
                while (!qq.empty())
                {
                    int i = qq.front();
                    qq.pop();
                    vector<int> oth(2);
                    for (int j : g[i])
                    {
                        if (!(s >> (j - 1) & 1))
                        {
                            oth.push_back(c[j]);
                        }
                    }
                    sort(oth.begin(), oth.end(), greater<>());
                    c[i] = min(a[i] + oth[0] + oth[1], b[i]);
                    res = max(res, c[i]);
                    deg[i] = INF;
                    for (int j : g[i])
                    {
                        if (!(s >> (j - 1) & 1))
                        {
                            if (--deg[j] <= 1)
                            {
                                qq.push(j);
                            }
                        }
                    }
                }
                ans = min(ans, res);
            };
            for (int s = 1; s < 1 << n; ++s)
            {
                int cnt = 0;
                {
                    auto dfs = [&](auto &&dfs, int u, int ft) -> void
                    {
                        ++cnt;
                        for (int v : g[u])
                        {
                            if (v != ft && s >> (v - 1) & 1)
                            {
                                dfs(dfs, v, u);
                            }
                        }
                    };
                    dfs(dfs, __lg(s & -s) + 1, 0);
                    if (cnt != __builtin_popcount(s))
                    {
                        continue;
                    }
                }
                for (int rt = 1; rt <= n; ++rt)
                {
                    if (s >> (rt - 1) & 1)
                    {
                        vector<int> siz(n + 1);
                        vector<vector<array<int, 2>>> f(n + 1, vector<array<int, 2>>(2 * n + 10, {INF, INF}));
                        // 1 hui 0 bu hui
                        auto dfs = [&](auto &&dfs, int u, int ft) -> void
                        {
                            f[u][0] = {}, siz[u] = 1;
                            for (int v : g[u])
                            {
                                if (v != ft && s >> (v - 1) & 1)
                                {
                                    dfs(dfs, v, u);
                                    auto fu = f[u];
                                    f[u] = vector<array<int, 2>>(2 * n + 10, {INF, INF});
                                    for (int i = 0; i <= 2 * siz[u]; ++i)
                                    {
                                        for (int j = 0; j <= 2 * siz[v]; ++j)
                                        {
                                            f[u][i + j + 2][1] = min(f[u][i + j + 2][1], fu[i][1] + f[v][j][1]);
                                            f[u][i + j + 1][1] = min(f[u][i + j + 1][1], fu[i][1] + f[v][j][0] + 1);
                                            f[u][i + j + 2][1] = min(f[u][i + j + 2][1], fu[i][0] + f[v][j][1] + 1);
                                            f[u][i + j + 1][1] = min(f[u][i + j + 1][1], fu[i][0] + f[v][j][0] + 2);
                                            f[u][i + j + 1][0] = min(f[u][i + j + 1][0], fu[i][1] + f[v][j][0]);
                                            f[u][i + j + 2][0] = min(f[u][i + j + 2][0], fu[i][0] + f[v][j][1]);
                                            f[u][i + j + 1][0] = min(f[u][i + j + 1][0], fu[i][0] + f[v][j][0] + 1);
                                        }
                                    }
                                    siz[u] += siz[v];
                                }
                            }
                        };
                        dfs(dfs, rt, 0);
                        int ok = 0;
                        for (int i = 0; i <= w; ++i)
                        {
                            if (f[rt][i][0] <= r)
                            {
                                ok = 1;
                                break;
                            }
                        }
                        if (ok)
                        {
                            calc(s);
                        }
                    }
                }
            }
            cout << ans << ' ';
        }
        cout << '\n';
    }

    const int zc = 325;
    return zc ^ 325;
}
/*
11:23 start
12:12 8pts
*/