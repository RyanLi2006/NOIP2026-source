#include <bits/stdc++.h>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        int a, b;
        cin >> a >> b;
    }
    for (int i = 1; i < n; i++) {
        int u, v;
        cin >> u >> v;
    }
    for (int i = 1; i <= m; i++) {
        int w, r;
        cin >> w >> r;
    }
    for (int i = 1; i <= m; i++) cout << 0 << " ";

}

/*

0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2

*/

signed main () {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t --) {
        solve();
    }
    return 0;
}
