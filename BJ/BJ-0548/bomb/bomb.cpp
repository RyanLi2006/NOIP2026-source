#include <iostream>
#include <vector>
#include <queue>
using namespace std;

typedef long long ll;
const ll N = 1e5;
const ll M = 10;
const ll P = 1e9 + 7;

ll n, q, ans;
ll a[N + 5], b[N + 5];

vector<ll> g[N + 5];
bool vis1[N + 5];
bool vis2[N + 5];
ll bomb1[N + 5];
ll bomb2[N + 5];
ll cur[N + 5];

ll deg[N + 5];

ll calc()
{
    queue<ll> q;
    for (ll u = 1; u <= n; ++u)
    {
        if (!vis1[u])
        {
            deg[u] = 0;
            vis2[u] = false;
            bomb1[u] = 0;
            bomb2[u] = 0;
            cur[u] = a[u];

            for (ll v : g[u])
            {
                if (!vis1[v])
                {
                    ++deg[u];
                }
            }

            if (deg[u] <= 1)
            {
                q.push(u);
            }
        }
    }

    ll res = 0;
    while (!q.empty())
    {
        ll u = q.front();
        q.pop();

        vis2[u] = true;
        cur[u] = min(a[u] + bomb1[u] + bomb2[u], b[u]);
        res = max(res, cur[u]);

        for (ll v : g[u])
        {
            if (!vis2[v] && !vis1[v])
            {
                --deg[v];
                if (cur[u] >= bomb1[v])
                {
                    bomb2[v] = bomb1[v];
                    bomb1[v] = cur[u];
                }
                else if (cur[u] > bomb2[v])
                {
                    bomb2[v] = cur[u];
                }

                if (deg[v] <= 1)
                {
                    q.push(v);
                }
            }
        }
    }

    return res;
}

bool dfs(ll u, ll w, ll r)
{
    bool tmp = vis1[u];
    vis1[u] = true;

    if (w == 0 && r == 0)
    {
        ll res = calc();
        ans = min(ans, calc());
        vis1[u] = tmp;
        return res == 0;
    }

    if (w > 0)
    {
        for (ll v : g[u])
        {
            dfs(v, w - 1, r);
        }
    }

    if (r > 0)
    {
        for (ll i = 1; i <= n; ++i)
        {
            if (vis1[i])
            {
                dfs(i, w, r - 1);
            }
        }
    }

    vis1[u] = tmp;
    return false;
}

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    ll c, T;
    cin >> c >> T;

    while (T--)
    {
        cin >> n >> q;
        for (ll i = 1; i <= n; ++i)
        {
            g[i].clear();
        }

        for (ll i = 1; i <= n; ++i)
        {
            cin >> a[i] >> b[i];
        }

        for (ll i = 1; i <= n - 1; ++i)
        {
            ll u, v;
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }

        while (q--)
        {
            ll w, r;
            cin >> w >> r;
            ans = 1e18;
            for (ll p = 1; p <= n; ++p) dfs(p, w, r);
            cout << ans << " ";
        }
        cout << endl;
    }

    return 0;
}