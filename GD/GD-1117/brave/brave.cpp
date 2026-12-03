#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, s, t) for (int i = s; i <= t; i++)
#define pre(i, s, t) for (int i = s; i >= t; i--)
const int N = 5e5 + 2;
int n, m, T, a[N], x[N], s[N], rmx[N][20], rmn[N][20];
inline void init() {
    rep(i, 1, n) rmn[i][0] = s[i - 1] - a[i];
    rep(i, 1, n) rmx[i][0] = s[i] + a[i];
    rep(j, 1, 19) rep(i, 1, n - (1 << j) + 1) {
        rmn[i][j] = min(rmn[i][j - 1], rmn[i + (1 << (j - 1))][j - 1]);
        rmx[i][j] = max(rmx[i][j - 1], rmx[i + (1 << (j - 1))][j - 1]);
    }
}
inline int RMN(int l, int r) {
    int k = log2(r - l + 1);
    return min(rmn[l][k], rmn[r - (1 << k) + 1][k]);
}
inline int RMX(int l, int r) {
    int k = log2(r - l + 1);
    return max(rmx[l][k], rmx[r - (1 << k) + 1][k]);
}
inline int Qfst(int p, int v) { // 找第一个 s_{k-1}-a_k < v 的位置
    int l = p, r = n;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (RMN(p, mid) >= v) l = mid + 1;
        else r = mid - 1;
    }
    return l;
}
inline int Qlst(int p, int v) { // 找最后一个 s_k+a_k > v 的位置
    int l = 1, r = p;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (RMX(mid, p) <= v) r = mid - 1;
        else l = mid + 1;
    }
    return r;
}
inline void sol() {
    cin >> n >> m;
    rep(i, 1, n) cin >> a[i], s[i] = s[i - 1] + a[i];
    rep(i, 1, n) cin >> x[i];
    init();
    for (int b, y, tim; m-- && cin >> b >> y >> tim;) {
        int st = lower_bound(x + 1, x + n + 1, y) - x;
        int l = st - 1, r = st;
        while (1) {
            if (r > n) break;
            if (b < a[l] && b < a[r]) break;
            int ed = Qfst(r, s[r - 1] - b);
            if (ed == n + 1 || 2 * (x[ed] - y) >= tim) {
                int p = upper_bound(x + 1, x + n + 1, y + tim) - x - 1;
                p = min(p, ed - 1);
                if (p >= r) b = b + s[p] - s[r - 1]; 
                break;
            }
            tim -= (x[ed] - y) * 2, b += s[ed - 1] - s[r - 1], r = ed;
            int led = Qlst(l, s[l] + b);
            if (led == 0 || 2 * (y - x[led]) >= tim) {
                int p = lower_bound(x + 1, x + n + 1, y - tim) - x;
                p = max(p, led + 1);
                if (l >= p) b = b + s[l] - s[p - 1];
                break;
            }
            tim -= 2 * (y - x[led]), b += s[l] - s[led], l = led;
        }
        cout << b; if (m) cout << ' ';
    }
    cout << '\n';
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t; T = 1, cin >> c >> t;
    while (T <= t) sol(), T++;
    return 0;
}
/*
0 1
6 1
517091801 949644693 37044572 51057044 238804316 568415483
0 12 15 35 53 58
255357251 25 114

0 1
6 1
11 18 3 30 5 12
0 8 23 32 45 53
8 48 659
*/