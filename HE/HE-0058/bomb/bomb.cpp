#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;

bool MBE;

int n, q;
int a[N], b[N];
vector<int> G[N];
int pre[N];

bool MED;

inline void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++ i) cin >> a[i] >> b[i];
    for (int i = 1; i <= n; ++ i) G[i].clear();
    for (int i = 1, u, v; i < n; ++ i) {
        cin >> u >> v;
        G[u].push_back(v);
        G[v].push_back(u);
    }
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; ++ i) pre[i] = pre[i - 1] + a[i];
    while (q --) {
        int w, r;
        cin >> w >> r;
        int z = sqrt(w) + r + 2;
        cout << pre[max(n - z, 0)] << " ";
    }
    cout << "\n";
}

signed main() {
    freopen("bomb.in", "r", stdin), freopen("bomb.out", "w", stdout);
    // freopen("test.in", "r", stdin), freopen("test.out", "w", stdout);
    ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);

    int c, T;
    cin >> c >> T;
    while (T --) solve();

    cerr << "Time: " << 1e3 * clock() / CLOCKS_PER_SEC << "ms\n";
    cerr << "Memory: " << (&MED - &MBE) / 1024.0 / 1024.0 << "MB\n";
    return 0;
}