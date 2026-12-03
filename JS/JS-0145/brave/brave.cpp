#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
constexpr int N = 5e5;
i64 n, q, a[N+5], x[N+5];
i64 ssolve() {
    i64 b, y, r; cin >> b >> y >> r;
    int L = lower_bound(x+1, x+n+1, y)-x-1;
    int R = L+1;
    bool right = 1;
    while (true) {
        bool flag = 1;
        while (right) {
            if (R > n) return b;
            if (x[R] - y <= r) {
                r -= x[R] - y, y = x[R];
                if (b >= a[R]) b += a[R], R++, flag = 0;
                else right = 0;
            } else return b;
        }
        while (!right) {
            if (L < 1) return b;
            if (y - x[L] <= r) {
                r -= y - x[L], y = x[L];
                if (b >= a[L]) b += a[L], L--, flag = 0;
                else right = 1;
            } else return b;
        }
        if (flag) return b;
    }
}
i64 f[N+5], ps[N+5];
void solve(int c) {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    if (15 <= c && c <= 17) {
        f[0] = 0, ps[0] = 0;
        for (int i = 1; i <= n; i++) {
            ps[i] = a[i] + ps[i-1];
            f[i] = max(f[i-1], a[i] - ps[i-1]);
        }
        while (q--) {
            i64 b, y, r; cin >> b >> y >> r;
            int i = upper_bound(x+1, x+n+1, y+r)-x-1;
            int j = upper_bound(f+1, f+n+1, b)-f-1;
            cout << b + ps[min(i,j)];
            if (q) cout << ' ';
        }
        cout << '\n';
        return;
    }
    while (q--) {
        cout << ssolve();
        if (q) cout << ' ';
    }
    cout << '\n';
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) solve(c);
}
