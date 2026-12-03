#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5, M = 20;
const int INF = 1e18;
int n, a[N], pos[N], s[N], f[N][M], g[N][M];
inline int findr(int x, int y) {
    for (int i = M - 1; ~i; i--) {
        int t = x + (1 << i) - 1;
        if (t <= n && f[x][i] <= y)
            y += s[t] - s[x - 1], x = t + 1;
    }
    return x; 
}
inline int findl(int x, int y) {
    for (int i = M - 1; ~i; i--) {
        int t = x - (1 << i) + 1;
        if (t > 0 && g[x][i] <= y)
            y += s[x] - s[t - 1], x = t - 1;
    }
    return x; 
}
int _ = 0;
inline void solve() {
    _++; 
    int q; cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i], s[i] = s[i - 1] + a[i];
        f[i][0] = g[i][0] = a[i];
    }
    for (int j = 1; j < M; j++)
        for (int i = 1; i + (1 << j) - 1 <= n; i++) {
            int k = i + (1 << j - 1);
            f[i][j] = max(f[i][j - 1], f[k][j - 1] - (s[k - 1] - s[i - 1]));
        }
    for (int j = 1; j < M; j++)
        for (int i = n; i >= (1 << j); i--) {
            int k = i - (1 << j - 1);
            g[i][j] = max(g[i][j - 1], g[k][j - 1] - (s[i] - s[k]));
        }
    for (int i = 1; i <= n; i++) cin >> pos[i];
    pos[0] = -INF, pos[n + 1] = INF; 
    while (q--) {
        int y, x, tim, op = 1; cin >> y >> x >> tim;
        int tmp = upper_bound(pos + 1, pos + 1 + n, x) - pos;
        tim -= pos[tmp] - x;
        if (tim < 0) { cout << y << ' '; continue; }
        int l = tmp, r = tmp - 1; 
        while (1) {
            if (op == 1) {
                int t = findr(r + 1, y + s[r] - s[l - 1]);
                if (pos[t] - pos[r + 1] >= tim) {
                    int p = upper_bound(pos + 1, pos + 1 + n, pos[r + 1] + tim) - pos - 1;
                    r = min(p, t - 1); break; 
                }
                tim -= pos[t] - pos[r + 1], r = t - 1; 
                if (pos[t] - pos[l - 1] > tim) break;
                if (y + s[r] - s[l - 1] < a[l - 1]) break;
                tim -= pos[t] - pos[l - 1];
            } else {
                int t = findl(l - 1, y + s[r] - s[l - 1]);
                if (pos[l - 1] - pos[t] >= tim) {
                    int p = lower_bound(pos + 1, pos + 1 + n, pos[l - 1] - tim) - pos;
                    l = max(p, t + 1); break;
                }
                tim -= pos[l - 1] - pos[t], l = t + 1; 
                if (pos[r + 1] - pos[t] > tim) break;
                if (y + s[r] - s[l - 1] < a[r + 1]) break;
                tim -= pos[r + 1] - pos[t];
            }
            op ^= 1; 
        }
        cout << y + s[r] - s[l - 1] << ' ';
    }
    cout << '\n';
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout); 
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, T; cin >> c >> T;
    while (T--) solve();
    return 0; 
}