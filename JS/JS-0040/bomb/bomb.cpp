#include <bits/stdc++.h>
using namespace std;
#define FIO(filename)                    \
    freopen(filename ".in", "r", stdin); \
    freopen(filename ".out", "w", stdout);
using ll = long long;
template <typename T>
void read(T &x)
{
    x = 0;
    int f = 1;
    char c = getchar_unlocked();
    for (; c < '0' || c > '9'; c = getchar_unlocked())
        if (c == '-')
            f = -f;
    for (; c >= '0' && c <= '9'; c = getchar_unlocked())
        x = x * 10 + (c ^ '0');
    x *= f;
}
void solve()
{
    int n, q;
    read(n);
    read(q);
    vector<ll> a(n);
    vector<ll> b(n);
    for (int i = 0; i < n; i++)
        read(a[i]), read(b[i]);
    vector<vector<int>> g(n + 1);
    for (int i = 1; i < n; i++)
    {
        int u, v;
        read(u), read(v);
        u--, v--;
        g[u].emplace_back(v);
        g[v].emplace_back(u);
    }
    while (q--)
    {
        int w, r;
        read(w), read(r);
        cout << 0 << ' ';
        // vector<int> ok(1 << n);
        // vector<vector<vector<vector<int>>>> vis(1 << n, vector<int>(n, vector<int>(n + 5, vector<int>(n + 5))));
        // ok[0] = 1;
        // queue<tuple<int, int>> Q;
        // for (int i = 0; i < n; i++)
        // {
        //     Q.emplace(1 << i, i, min(w, n), min(r, n));
        //     ok[1 << i] = 1;
        //     vis[1 << i][i][min(w, n)][min(r, n)] = 1;
        // }
        // ll ans = 1e18;
        // while (!Q.empty())
        // {
        //     auto [S, u, w, r] = Q.front();
        //     Q.pop();
        //     ok[S] = 1;
        //     for (int v : a[u])
        //     {
        //         if (!(S >> v & 1) && w)
        //         {
        //             if (!vis[S | (1 << v)][v][w - 1][r])
        //                 vis[S | (1 << v)][v][w - 1][r] = 1, Q.emplace(S | (1 << v), v, w - 1, r);
        //         }
        //     }
        //     if (r)
        //     {
        //         for (int v = 0; v < n; v++)
        //         {
        //             if (!(S >> v & 1))
        //             {
        //                 if (!vis[S | (1 << v)][v][w][r - 1])
        //                     vis[S | (1 << v)][v][w][r - 1] = 1, Q.emplace(S | (1 << v), v, w, r - 1);
        //             }
        //         }
        //     }
        // }
        // for (int S = 0; S < 1 << n; S++)
        // {
        //     if (!ok[S])
        //         continue;
        //     vector<ll> f(1 << n);
        //     f[S] = 0;
        //     for (int T = S; T < 1 << n; T++)
        //     {
        //         if ((S & T) != S)
        //             continue;
        //         for (int u = 0; u < n; u++)
        //         {
        //             vector<ll> s;
        //             for (int v : g[u])
        //             {
        //                 if (S >> v & 1)
        //                     s.emplace_back(0);
        //                 else if (T >> v & 1)
        //                     s.emplace_back(a[u]);
        //             }
        //         }
        //     }
        // }
    }
    cout << '\n';
}
int main()
{
    FIO("bomb");
    int c, t;
    read(c);
    read(t);
    while (t--)
        solve();
    return 0;
}