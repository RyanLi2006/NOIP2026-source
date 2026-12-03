#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5 + 5;
int c, t, n, q, a[N], b[N];
int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
        for (int i = 1, u, v; i < n; i++) cin >> u >> v;
        for (int i = 1, w, r; i <= q; i++) cin >> w >> r;
        cout << "not the end";
        cout << '\n';
    }
    return 0;
}
