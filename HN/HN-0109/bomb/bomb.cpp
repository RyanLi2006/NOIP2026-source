#include <bits/stdc++.h>
#define epk emplace_back
#define int long long
using namespace std;
const int N = 2e5 + 5;
int c, t;
int n, q;
int a[N], b[N];
vector<int> g[N];
void solve() {
    cin >> n >> q;
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        sum += a[i];
    }
    int u, v;
    for (int i = 1; i < n; i++) {
        cin >> u >> v;
        g[u].epk(v);
        g[v].epk(u);
    }
    while (q--) {
        int w, r;
        cin >> w >> r;
        int A = 0;
        for (int i = 1; i <= w; i++) {
            A += a[i];
        }
        cout << sum - A << "\n";
    }
    return ;
}
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while (t--) {
        solve();
    }
    return 0;
}
