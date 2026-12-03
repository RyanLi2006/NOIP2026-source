#include <bits/stdc++.h>
using namespace std;

const int N = int(2e5) + 10;

vector<int> g[N];
int a[N], b[N];

void Solve() {
    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        a[i] = min(a[i], b[i]);
    }
    for (int i = 1; i <= n; i++) g[i].clear();
    for (int i = 2; i <= n; i++) {
        int u, v;
        cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    sort(a + 1, a + n + 1, greater<int>());
    a[n + 1] = 0;
    for (int i = 1; i <= q; i++) {
        int w, r;
        cin >> w >> r;
        int num = min(w + r + 2, n + 1);
        cout << a[num] << ' ';
    }
    cout << '\n';
}
int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while (t--) Solve();

    return 0;
}