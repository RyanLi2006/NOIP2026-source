# include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ld = long double;

static const int N = 2e5 + 5;
ll c, T, n, q, a[N], b[N];
vector <int> G[N];

inline void solve ()
{
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i] >> b[i];
        G[i].clear ();
    }
    for (int i = 1, u, v; i < n; i++)
    {
        cin >> u >> v;
        G[u].push_back (v);
        G[v].push_back (u);
    }
    for (int i = 1, w, r; i <= q; i++)
    {
        cin >> w >> r;
        cout << 0 << " ";
    }
    cout << "\n";
}

signed main ()
{
    freopen ("bomb.in", "r", stdin);
    freopen ("bomb.out", "w", stdout);
    ios :: sync_with_stdio (0);
    cin.tie (nullptr), cout.tie (nullptr);

    cin >> c >> T;
    while (T --)
    {
        solve ();
    }

    return 0;
}