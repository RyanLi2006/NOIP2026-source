#include <bits/stdc++.h>
#define int ll
#define fi first
#define endl '\n'
#define se second
#define il inline
#define pb push_back
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int N = 2e5 + 10;
int n, q, a[N], b[N];
vector<int> G[N];
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int Cas, T;
    cin >> Cas >> T;
    while (T--)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i], G[i].clear();
        for (int i = 1; i <= n; i++)
            cin >> b[i];
        for (int i = 1, u, v; i < n; i++)
            cin >> u >> v, G[u].pb(v), G[v].pb(u);
        while (q--)
        {
            int x, y, ans = INF;
            cin >> x >> y;
            for (int i = 1; i <= n; i++)
                ans = min(ans, solve(i, x, y));
            cout << ans << endl;
        }
    }
    return 0;
}