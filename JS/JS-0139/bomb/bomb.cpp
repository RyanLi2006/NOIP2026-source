#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

using LL = long long;

const int N = 2e5 + 20;

int id;

int n;
LL a[N], b[N];
vector<int> G[N];

int f[N];
int book[N];

LL ans;
set<int> go;
LL t;

void getans(LL sum, int cnt) {
    LL flag = 0;
    for (int i = 1; i <= n; ++i) {

        int cnt = 0;

        if (book[i]) continue;

        for (int j : G[i]) {
            if (book[j] == 1 || book[j] == 2) ++cnt;
        }

        // cerr << "bomb" << i << ' ' << G[i].size() - cnt << '\n';
        if (cnt == G[i].size() - 1 || cnt == G[i].size()) {

            book[i] = 2;
            flag = 1;
            // cerr << i << "tst" << endl;

            LL mem_a = a[i];
            LL ma = -1, nxt_ma = -2;

            for (int j : G[i]) {
                if (book[j] == 2) {
                    if (ma <= a[j]){
                        
                        nxt_ma = ma;ma = a[j];
                    } else {
                        nxt_ma = max(nxt_ma, 1LL * a[j]);
                    }
                }
            }

            if (ma == -1) {
                a[i] = min(a[i], b[i]);
            } else if (nxt_ma == -1) {
                a[i] = min(a[i] + ma, b[i]);
            } else {
                a[i] = min(a[i] + ma + nxt_ma, b[i]);
            }

            // if (i == 1) cout << ma << ' ' << nxt_ma << '\n';

            getans(max(sum, a[i]), cnt + 1);

            a[i] = mem_a;
            book[i] = 0;
        }
    }

    if (!flag) {
        // cerr << sum << " " << cnt << endl;
        t = min(t, sum);
        return;
    }
}

void dfs(int u, int fa, int w, int r) {
    // cerr << u << " " << w << " " << r << endl;
    if (!f[u]) f[u] = fa;

    t = LLONG_MAX;
    getans(0, 0);
    ans = min(ans, t);

    if (r) {
        auto go = ::go;
        for (int i : go) {
            if (i != u) {
                dfs(i, f[i], w, r - 1);
            }
        }
    }
    if (w) {
        for (int v : G[u]) {
            if (v == f[u] || book[v]) {
                continue;
            }
            ::go.insert(v);
            book[v] = 1;
            dfs(v, u, w - 1, r);
            book[v] = 0;
            ::go.erase(v);
        }
    }
    return;
}

void solve() {
    int q;
    cin >> n >> q;

    for (int i = 1; i <= n; ++i) {
        cin >> a[i] >> b[i];
        a[i] = min(a[i], b[i]);
        G[i].clear();
    }

    for (int i = 1; i < n; ++i) {
        int u, v;
        cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }

    
    for (int i = 1; i <= q; ++i) {
        int w, r;
        cin >> w >> r;
        
        LL ou = LLONG_MAX;
        for (int j = 1; j <= n; ++j) {
            ans = LLONG_MAX;
            for (int k = 1; k <= n; ++k) {
                f[k] = 0;
                book[k] = 0;
            }
            book[j] = 1;
            go.insert(j);
            dfs(j, 0, w, r);
            ou = min(ou, ans);
        }

        cout << ou << ' ';
    }
    cout << '\n';
    return;
}

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int T;
    cin >> id >> T;
    while (T--) {
        solve();
    }
    return 0;
}