#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e6 + 10; 
const int I = 1e18 + 10;
const int L = 22;

int _c, _t;
int n, q;
int a[N], x[N], s[N];
int nl[N], nr[N];
int ml[L][N], mr[L][N];
int lg[N];

void init() {
    lg[0] = -1;
    for (int i = 1; i <= n; i++) {
        lg[i] = lg[i >> 1] + 1;
    }
    for (int i = 1; i <= n; i++) {
        ml[0][i] = s[i] - 2 * a[i];
        mr[0][n - i + 1] = s[i] + a[i];
    }
    for (int j = 1; j < L; j++) {
        for (int i = 1; i <= n; i++) {
            ml[j][i] = min(ml[j - 1][i], ml[j - 1][i + (1 << (j - 1))]);
            mr[j][i] = max(mr[j - 1][i], mr[j - 1][i + (1 << (j - 1))]);
        }
    }
}
int gtl(int l, int r) {
    if (l == r) return ml[0][l];
    int k = lg[r - l];
    return min(ml[k][l], ml[k][r - (1 << k) + 1]);
}
int gtr(int l, int r) {
    if (l == r) return mr[0][l];
    int k = lg[r - l];
    return max(mr[k][l], mr[k][r - (1 << k) + 1]);
}
int sll(int j, int b, int lf) {
    int l = lf, r = n + 1, k = s[j] - b;
    // cout << k << '\n';
    while (l < r) {
        int M = (l + r) >> 1;
        if (M == n + 1) return n + 1;
        // cout << l << ' ' << M << ' ' << r << ' ' << gtl(l, M) << '\n';
        if (gtl(l, M) >= k) l = M + 1;
        else r = M;
    }
    // cout << l << '\n';
    return l;
} 
int slr(int j, int b, int lf) {
    int l = n - lf + 1, r = n + 1, k = s[j] - a[j] + b;
    while (l < r) {
        int M = (l + r) >> 1;
        if (M == n + 1) return 0;
        if (gtr(l, M) <= k) l = M + 1;
        else r = M;
    }
    return n - l + 1;
}
int solve(int b, int y, int r) {
    int j = lower_bound(x + 1, x + n + 1, y) - x - 1;
    int i = sll(j, b, j + 1);
    // cout << j << ' ' << i << '\n';
    int el = j, er = i;
    if (x[i] - y > r) {
        int k = (upper_bound(x + 1, x + n + 1, y + r) - x);
        // cout << k << "AAAAAAAAA\n";
        return s[k - 1] - s[j] + b;
    }
    if (i == n + 1) return s[n] - s[j] + b;
    r -= (x[i] - y), swap(i, j);
    int dir = 0, lst = -1;
    while (1) {
        // cout << lst << ' ' << j << ' ' << dir << ' ' << '\n';
        if (dir == 0) {
            if (j <= 1) break;
            i = slr(j, b, el);
            // cout << i << '\n';
            if (x[j] - x[i] > r) {
                int k = (lower_bound(x + 1, x + n + 1, x[j] - r) - x - 1);
                el = min(el, k);
                break;
            }
            el = min(el, i), r -= (x[j] - x[i]);
            if (i == lst) break;
            lst = j, j = i;
        } else {
            if (j >= n) break;
            i = sll(j, b, er);
            // cout << i << '\n';
            if (x[i] - x[j] > r) {
                int k = (upper_bound(x + 1, x + n + 1, x[j] + r) - x);
                er = max(er, k);
                break;
            }
            er = max(er, i), r -= (x[i] - x[j]);
            if (i == lst) break;
            lst = j, j = i;
        }
        dir ^= 1;
    }
    return b + s[er - 1] - s[el];
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> _c >> _t;
    for (int _ = 1; _ <= _t; _++) {
        int fl = 0;
        // if (_ == 99665) fl = 1;
        // else fl = 0;
        cin >> n >> q;
        s[0] = 0;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            s[i] = s[i - 1] + a[i];
            // cout << s[i] + a[i] << ' ';
        }
        a[n + 1] = 0, s[n + 1] = s[n];
        init();
        // cout << gtl(2, 5) << '\n';
        x[0] = -I;
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
        }
        x[n + 1] = I;
        while (q--) {
            int b, y, r;
            cin >> b >> y >> r;
            // cout << b << ' ' << y << ' ' << r << '\n';
            cout << solve(b, y, r) << ' ';
        }
        cout << '\n';
        if (fl == 1) {
            cout << n << ' ' << q << '\n';
            for (int i = 1; i <= n; i++) {
                cout << a[i] << '\n';
            }
            for (int i = 1; i <= n; i++) {
                cout << x[i] << '\n';
            }
        }
    }
    return 0;
}