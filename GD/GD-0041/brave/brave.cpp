#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 500010;
int n, q;
int a[N], x[N];
ll s[N];
int f[19][N];
int query(int l, int r) {
    int s = __lg(r - l + 1);
    return max(f[s][l], f[s][r - (1 << s) + 1]);
}
void calc() {
    int y;
    ll b, r;
    bool f = 1;// 0 left, 1 right
    cin >> b >> y >> r;
    int L = lower_bound(x + 1, x + 1 + n, y) - x, R = L - 1;
    while (1) {
        if (L != 1 && R != n) {
            if (a[L - 1] > b && a[R + 1] > b) {
                cout << b << " ";
                return ;
            }
        }
        if (f) {
            while (1) {
                if (R == n) {
                    // 无限走
                    cout << b << " ";
                    return;
                }
                if (r < x[R + 1] - y) {
                    // 走不到
                    cout << b << " ";
                    return;
                }
                if (b < a[R + 1]) {
                    // 吃不下
                    r -= x[R + 1] - y;
                    y = x[R + 1];
                    f = 0;
                    break;
                }
                // 二分 R + 1 ~ n 中的吃鱼情况
                int u = R + 1, v = n, res = R;
                while (u <= v) {
                    int mid = (u + v) >> 1;
                    if (query(R + 1, mid) <= b) {
                        res = mid;
                        u = mid + 1;
                    } else {
                        v = mid - 1;
                    }
                }
                if (r < x[res] - y) {
                    res = upper_bound(x + 1, x + 1 + n, y + r) - x - 1;
                    if (res > R) b += s[res] - s[R];
                    cout << b << " ";
                    return ;
                }
                r -= x[res] - y;
                b += s[res] - s[R];
                y = x[res];
                R = res;
            }
        } else {
            while (1) {
                if (L == 1) {
                    // 无限走
                    cout << b << " ";
                    return;
                }
                if (r < y - x[L - 1]) {
                    // 走不到
                    cout << b << " ";
                    return;
                }
                if (b < a[L - 1]) {
                    // 吃不下
                    r -= y - x[L - 1];
                    y = x[L - 1];
                    f = 1;
                    break;
                }
                // 二分 1 ~ L - 1 中的吃鱼情况
                int u = 1, v = L - 1, res = L;
                while (u <= v) {
                    int mid = (u + v) >> 1;
                    if (query(mid, L - 1) <= b) {
                        res = mid;
                        v = mid - 1;
                    } else {
                        u = mid + 1;
                    }
                }
                if (r < y - x[res]) {
                    res = lower_bound(x + 1, x + 1 + n, y - r) - x;
                    if (res < L) b += s[L - 1] - s[res - 1];
                    cout << b << " ";
                    return ;
                }
                r -= y - x[res];
                b += s[L - 1] - s[res - 1];
                y = x[res];
                L = res;
            }
        }
    }
}
void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
        f[0][i] = a[i];
    }
    for (int j = 1; j <= 18; j++) {
        for (int i = 1; i + (1 << j) - 1 <= n; i++) {
            f[j][i] = max(f[j - 1][i], f[j - 1][i + (1 << (j - 1))]);
        }
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    while (q--) {
        calc();
    }
    cout << "\n";
}
int main() {
    ios::sync_with_stdio(false), cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--) solve();
    cerr << clock() * 1.0 / CLOCKS_PER_SEC << "\n";
}