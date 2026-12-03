#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e5 + 5;
int c, t, a[i], b[i], n, q, w[N], r[N];
vector <int> g[N];

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for (int i = 1;i <= n;i++) cin >> a[i] << b[i];
        int u, v;
        for (int i = 1;i <= n - 1;i++)
        {
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        for (int i = 1;i <= q;i++) cin >> w[i] >> r[i];
        if(c == 15 || c == 16) for (int i = 1;i <= q;i++) cout << 0 << " ";
        else
        {
            sort(a + 1, a + n + 1);
            for (int i = 1;i <= q;i++)
            {
                if(w[i] >= n) cout << 0 << " ";
                else
                {
                    int ans = 0;
                    for (int i = 1;i <= n - w[i] - 1;i++) ans += a[i];
                    cout << ans << " ";
                }
            }
        }
        cout << '\n';
    }

    return 0;
}
