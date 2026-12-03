#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 5;
int n, q, a[N], b[N], sum[2][N];
void pd() { // subtask A
    cin >> n >> q;
    for (int i = 0; i <= n + 1; i++) sum[0][i] = sum[1][i] = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i] >> b[i];
        sum[0][i] = min(a[i] + a[i - 1], b[i]);
    }
    for (int i = 1; i <= n; i++) sum[1][i] = min(a[i] + a[i + 1], b[i]);
    for (int i = n - 1; i >= 1; i--) sum[0][i] = max(sum[0][i], sum[0][i + 1]);
    for (int i = 2; i <= n; i++) sum[1][i] = max(sum[1][i], sum[1][i - 1]);
    for (int i = 1; i < n; i++) {
        int u, v;
        cin >> u >> v;
    }
    while (q--) {
        int w, r;
        cin >> w >> r;
        int ans = LLONG_MAX;
        w = min(w, n - 1);
        if (w == n - 1) {
            ans = 0;
        } else if (w == n - 2) {
            ans = min(a[1], a[n]);
        } else {
            ans = max(a[w + 2], sum[0][w + 3]);
            ans = min(ans, max(a[n - w - 1], sum[1][n - w - 2]));
            for (int i = 2; i + w < n; i++) {
                int j = i + w;
                int res = max(a[i - 1], a[j + 1]);
                if (i - 1 > 1) res = max(res, sum[1][i - 2]);
                if (j + 1 < n) res = max(res, sum[0][j + 2]);
                ans = min(ans, res);
            }
        }
        cout << ans << ' ';
    }
    cout << '\n';
}
signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) pd();
    return 0;
}