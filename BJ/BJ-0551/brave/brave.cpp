#include <bits/stdc++.h>
using namespace std;
#define int long long
int C, T;

const int N = 5e5 + 10;
int n, q, a[N], x[N], b[N], cnt[N];

void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    x[0] = -1e9 - 1, x[n + 1] = 1e9 + 1;
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    while (q--) {
        int B, Y, R;
        cin >> B >> Y >> R;
        for (int i = 1; i <= n; i++) {
            b[i] = a[i]; cnt[i] = 0;
        }
        int p = lower_bound(x + 1, x + n + 1, Y) - x, d = 1;
        R -= (x[p] - Y);
        // printf("q = %d, p = %d, R = %d\n", q, p, R);
        while (R >= 0) {
            if (p > n || p < 1) {
                break ;
            }
            // cout << p << " ";
            if (B >= b[p]) {
                B += b[p];
                b[p] = 0;
                int nw = x[p];
                p += d;
                R -= abs(nw - x[p]);
            } else {
                cnt[p]++;
                if (cnt[p] == 2) {
                    break ;
                }
                int nw = x[p];
                d = -d;
                p += d;
                R -= abs(nw - x[p]);
            }
        }
        cout << B;
        if (q) {
            cout << " ";
        }
    }
    cout << '\n';
}

int R[N], B[N], Y[N], e[N], S[N];
struct node {
    int id, b;
    node() { }
    node(int id, int b) : id(id), b(b) { }
    bool operator < (const node &x) const {
        return b < x.b;
    }
} p[N];
void solve15to17() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        S[i] = S[i - 1] + a[i];
    }
    x[0] = -1e9 - 1, x[n + 1] = 1e9 + 1;
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    for (int i = 1; i <= q; i++) {
        cin >> B[i] >> Y[i] >> R[i];
        p[i] = node(i, B[i]);
    }
    sort(p + 1, p + q + 1);
    int l = 0;
    int cnt = 1;
    for (int i = 1; i <= n; i++) {
        int pos = lower_bound(p + 1, p + q + 1, node(0, a[i] - S[i - 1])) - p - 1;
        if (pos <= l) {
            continue ;
        }
        for (int j = l + 1; j <= pos; j++) {
            e[p[j].id] = i - 1;
        }
        l = pos;
    }
    for (int i = l + 1; i <= q; i++) {
        e[p[i].id] = n;
    }
    // for (int i = 1; i <= q; i++) {
        // cout << e[i] << " ";
    // }
    for (int i = 1; i <= q; i++) {
        if (x[e[i]] - Y[i] > R[i]) {
            int pos = upper_bound(x + 1, x + n + 1, R[i] + Y[i]) - x - 1;
            cout << B[i] + S[pos];
        } else {
            cout << B[i] + S[e[i]];
        }
        if (i != q) {
            cout << " ";
        }
    }
    cout << '\n';
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> C >> T;
    if (15 <= C && C <= 17) {
        while (T--) {
            solve15to17();
        }
        return 0;
    }
    while (T--) {
        solve();
    }
    return 0;
}
