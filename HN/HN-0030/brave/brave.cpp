#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 5e5 + 10, INF = 1e9;

struct Matrix {
    int n, m; ll a[2][2];
    Matrix operator * (const Matrix &x) const {
        Matrix ret = {n, x.m};
        ret.a[0][0] = max(a[0][0] + x.a[0][0], a[0][1] + x.a[1][0]);
        ret.a[0][1] = max(a[0][0] + x.a[0][1], a[0][1] + x.a[1][1]);
        ret.a[1][0] = max(a[1][0] + x.a[0][0], a[1][1] + x.a[1][0]);
        ret.a[1][1] = max(a[1][0] + x.a[0][1], a[1][1] + x.a[1][1]);
        return ret;
    }
} to[N][20];

int tp, T, n, q, a[N];
ll x[N], s[N];

void Solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    x[0] = -1e18, x[n + 1] = 1e18;
    if (tp <= 12) {
        while (q--) {
            ll val, t; int pos; cin >> val >> pos >> t;
            int st = lower_bound(x + 1, x + n + 1, pos) - x;
            if (t < x[st] - pos) {
                cout << val << ' ';
                continue;
            }
            int l = st, r = st - 1, dir = 1; t += pos - x[st - 1];
            while (t) {
                if (dir == 1) {
                    t -= x[r + 1] - x[r];
                    if (t < 0) break;
                    if (val >= a[r + 1]) val += a[++r];
                    else t -= x[r + 1] - x[l], dir = -1;
                    if (t < 0) break;
                } else {
                    t -= x[l] - x[l - 1];
                    if (t < 0) break;
                    if (val >= a[l - 1]) val += a[--l];
                    else t -= x[r] - x[l - 1], dir = 1;
                    if (t < 0) break;
                }
                if (val < a[l - 1] && val < a[r + 1]) break;
                if (tp > 9 && val >= 30) {
                    if (dir == 1) {
                        int p = upper_bound(x + 1, x + n + 1, x[r] + t) - x - 1;
                        val += s[p] - s[r];
                    } else {
                        int p = lower_bound(x + 1, x + n + 1, x[l] - t) - x;
                        val += s[l - 1] - s[p - 1];
                    }
                    break;
                }
            }
            cout << val << ' ';
        }
        cout << '\n';
    } else if (15 <= tp && tp <= 17) {
        for (int i = 1; i <= n; i++) to[i][0] = {2, 2, {{-a[i], -INF}, {a[i], 0}}};
        for (int i = 1; i < 20; i++) {
            for (int j = 1; j + (1 << i) - 1 <= n; j++) {
                to[j][i] = to[j + (1 << (i - 1))][i - 1] * to[j][i - 1];
            }
        }
        while (q--) {
            ll val, t; int pos; cin >> val >> pos >> t;
            Matrix res = {2, 2, {{0, 0}, {0, 0}}}; int now = 1;
            for (int i = 19; i >= 0 && now <= n; i--) {
                if (now + (1 << i) - 1 > n) continue;
                Matrix tmp = to[now][i] * res;
                if (max(tmp.a[0][0], tmp.a[1][0]) <= val) res = tmp, now += 1 << i;
            }
            if (x[now - 1] - pos > t) {
                int p = upper_bound(x + 1, x + n + 1, pos + t) - x - 1;
                cout << s[p] + val << ' ';
            } else cout << s[now - 1] + val << ' ';
        }
        cout << '\n';
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> tp >> T;
    while (T--) Solve();
    return 0;
}