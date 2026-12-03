#include<bits/stdc++.h>
#define int long long
#define rep(i, r) for (int i = 1; i <= r; i++)
#define Rep(i, l, r) for (int i = l; i <= r; i++)
#define lep(i, r) for (int i = r; i; i--)
#define Lep(i, l, r) for (int i = r; i >= l; i--)
using namespace std;
const int N = 2e5 + 5;
int c, T, n, q, a[N], b[N], ans, t, deg[N], mx1[N], mx2[N],gg[N];
bool vis[N];
vector<int> e[N];
void dfs(int x, int w, int r) {
    if (!vis[x]) {
        t--;
        vis[x] = true;
        for (int y : e[x]) deg[y]--;
    }
    if (!w) {
        rep(i, n) gg[i] = deg[i];
        int res = 0;
        vector<int> c;
        rep(i, n) mx1[i] = mx2[i] = 0;
        rep(i, n) if (!vis[i]) c.push_back(i);
        stable_sort(c.begin(), c.end(), [](int x, int y) {
            return min(a[x] + mx1[x] + mx2[x], b[x]) > min(a[y] + mx1[y] + mx2[y], b[y]);
        });
        while (c.size()) {
            int x = c.back();
            res = max(res, min(a[x] + mx1[x] + mx2[x], b[x]));
            c.pop_back();
            for (int y : e[x]) {
                if (vis[y]) continue;
                deg[y]--;
                int t = min(a[x] + mx1[x] + mx2[x], b[x]);
                if (t >= mx1[y]) mx2[y] = mx1[y], mx1[y] = t;
                else if (t > mx2[y]) mx2[y] = t;
                if (deg[y] == 1) c.push_back(y);
            }
            stable_sort(c.begin(), c.end(), [](int x, int y) {
                return min(a[x] + mx1[x] + mx2[x], b[x]) > min(a[y] + mx1[y] + mx2[y], b[y]);
            });
        }
        ans = min(ans, res);
        
        if (vis[x]) {
            t++;
            vis[x] = false;
            for (int y : e[x]) deg[y]++;
        }
        rep(i, n) deg[i] = gg[i];
        return ;
    }
    for (int y : e[x]) dfs(y, w - 1, r);
    if (r) {
        rep(i, n) if (vis[i]) dfs(i, w, r - 1);
    }
    if (vis[x]) {
        t++;
        vis[x] = false;
        for (int y : e[x]) deg[y]++;
    }
}
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> c >> T;
    while (T--) {
        cin >> n >> q;
        rep(i, n) cin >> a[i] >> b[i], e[i].clear(), deg[i] = vis[i] = 0;
        rep(i, n - 1) {
            int u, v;
            cin >> u >> v;
            e[u].emplace_back(v);
            e[v].emplace_back(u);
            deg[u]++, deg[v]++;
        }
        while (q--) {
            int w, r;
            cin >> w >> r;
            ans = 1e18;
            rep(i, n) t = n, dfs(i, w, r);
            cout << ans << ' ';
        }
        cout << "\n";
    }
    return 0;
}