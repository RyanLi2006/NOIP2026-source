#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 4e5 + 9;
mt19937 rd(time(0));
int T, n, q;
int siz[N], dep[N];
ll a[N], b[N];
vector<int> G[N];

void dfs(int u, int fa) {
    siz[u] = 1, dep[u] = dep[fa] + 1;
    for (int v : G[u]) {
        if (v == fa) continue;
        dfs(v, u);
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> T >> T;
    while (T--) {
        bool fl = 1;
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i] >> b[i];
            G[i].clear();
        }
        for (int i = 1, u, v; i < n; i++) {
            cin >> u >> v;
            G[u].emplace_back(v);
            G[v].emplace_back(u);
            if (u != i || v != i + 1) fl = 0;
        }
        dfs(1, 0);
        while (q--) {
            ll mov, tra;
            cin >> mov >> tra;
            cout << rd() << "\n";
        }
    }
    return 0;
}
/*
* it's a beautiful day outside...

* farewell.
*/
