#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;
typedef pair<int, int> pii;
const int INF = 0x3f3f3f3f3f3f3f3f;
const int MOD = 998244353;
const int N = 5e5 + 5;
int read() {
    int g = 0, f = 1;
    char ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        g = g * 10 + (ch ^ 48);
        ch = getchar();
    }
    return g * f;
}
int qp(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) (res *= a) %= MOD;
        (a *= a) %= MOD;
        b >>= 1;
    }
    return res;
}
int n, q, a[N], x[N], b, y, r, sz;
bool vis[N];
void solve() {
    n = read(), q = read();
    for (int i = 1; i <= n; i++) a[i] = read();
    for (int i = 1; i <= n; i++) x[i] = read();
    for (int i = 1; i <= q; i++) {
        memset(vis, 0, sizeof(vis));
        b = read(), y = read(), r = read();
        sz = n;
        int dir = 1;
        int nxt = lower_bound(x + 1, x + n + 1, y) - x;
        while (r > 0) {
            bool f = 0;
            if (sz == 0) break;
            if (abs(x[nxt] - y) <= r) {
                r -= abs(x[nxt] - y);
                y = x[nxt];
                if (a[nxt] <= b) b += a[nxt], vis[nxt] = 1, sz--;
                else {
                    dir = -dir;
                    f = 1;
                }
                while (1 <= nxt && nxt <= n) {
                    nxt += dir;
                    if (!vis[nxt]) break;
                }
                if (f && a[nxt] > b) break;
            }
            else break;
        }
        printf("%lld ", b);
    }
    putchar('\n');
}
int tr[N];
inline int lowbit(int x) {
    return x & (-x);
}
void update(int x, int k) {
    while (x <= n) {
        tr[x] += k;
        x += lowbit(x);
    }
}
int query(int x) {
    int res = 0;
    while (x >= 0) {
        res += tr[x];
        x -= lowbit(x);
    }
    return res;
}
int sum[N], nd[N];
void solve2() {
    n = read(), q = read();
    for (int i = 1; i <= n; i++) a[i] = read();
    for (int i = 1; i <= n; i++) x[i] = read();
    memset(sum, 0, sizeof(sum));
    for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
    nd[1] = a[1];
    for (int i = 2; i <= n; i++) {
        nd[i] = max(nd[i - 1], a[i]);
        if (a[i] > sum[i - 1]) nd[i] = max(nd[i], a[i] - sum[i - 1]); 
    }
    while (q--) {
        b = read(), y = read(), r = read();
        int l = 1, r = n, res = 0;
        while (l <= r) {
            int mid = l + r >> 1;
            if (x[mid] - y <= r) {
                res = mid;
                l = mid + 1;
            }
            else r = mid - 1;
        }
        int nxt = upper_bound(nd + 1, nd + res + 1, b) - nd - 1;
        cout << b + sum[nxt] << " ";
    }
    putchar('\n');
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c = read(), tt = read();
    while (tt--) {
        if (15 <= c && c <= 17) solve2();
        else solve();
    }
    return 0;
}
// Author: zcycdd
