#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500500, M = 21, inf = 0x3f3f3f3f3f3f3f3f;
inline int read() {
    char ch = getchar(); int x = 0, f = 1;
    while (ch < '0' || ch > '9') {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9') x = (x << 3) + (x << 1) + (ch ^ 48), ch = getchar();
    return x * f;
}
char st[1010];
int top;
void output(int x, char ch = ' ') {
    if (!x) return putchar('0'), putchar(ch), void();
    while (x) st[++top] = x % 10 + '0', x /= 10;
    while (top) putchar(st[top--]);
    putchar(ch);
    return;
}
int ic, T, n, q;
int a[N], x[N], s[N], Lg[N];
int mx[N][M], xm[N][M];
int getr(int v, int i) {
    int lmt = v - s[i - 1];
    for (int j = Lg[n - i + 1]; j >= 0; --j) if (i + (1 << j) <= n + 1 && mx[i][j] <= lmt) i += (1 << j);
    return i - 1;
}
int getl(int v, int i) {
    int lmt = v + s[i];
    for (int j = Lg[i]; j >= 0; --j) if (i - (1 << j) >= 0 && xm[i][j] <= lmt) i -= (1 << j);
    return i + 1;
}
void solve() {
    n = read(), q = read();
    for (int i = 1; i <= n; ++i) a[i] = read(), s[i] = s[i - 1] + a[i], mx[i][0] = a[i] - s[i - 1], xm[i][0] = a[i] + s[i];
    for (int i = 1; i <= Lg[n]; ++i) {
        for (int j = 1; j + (1 << i) <= n + 1; ++j) mx[j][i] = max(mx[j][i - 1], mx[j + (1 << i - 1)][i - 1]);
        for (int j = (1 << i); j <= n; ++j) xm[j][i] = max(xm[j][i - 1], xm[j - (1 << i - 1)][i - 1]);
    }
    for (int i = 1; i <= n; ++i) x[i] = read();
    x[0] = -inf, x[n + 1] = inf;
    for (int _ = 1, pos, v, t, tn; _ <= q; ++_) {
        v = read(), pos = read(), t = read(), tn = 1;
        int l = lower_bound(x + 1, x + n + 1, pos) - x, r = l - 1; t += pos - x[r];
        while (1) {
            if (tn) {
                if (r == n) break;
                int nr = getr(v, r + 1), px = x[nr + 1];
                if (t < px - x[r]) {
                    int p = lower_bound(x + 1, x + n + 1, x[r] + t + 1) - x - 1;
                    v += s[p] - s[r];
                    break;
                }
                t -= px - x[r], v += s[nr] - s[r], r = nr;
                if (t < px - x[l]) break;
                t -= px - x[l];
            }
            else {
                if (l == 1) break;
                int nl = getl(v, l - 1), px = x[nl - 1];
                if (t < x[l] - px) {
                    int p = lower_bound(x + 1, x + n + 1, x[l] - t) - x;
                    v += s[l - 1] - s[p - 1];
                    break;
                }
                t -= x[l] - px, v += s[l - 1] - s[nl - 1], l = nl;
                if (t < x[r] - px) break;
                t -= x[r] - px;
            }
            tn ^= 1;
            if (l != 1 && r != n && v < min(a[l - 1], a[r + 1])) break;
        }
        output(v);
    }
    putchar('\n');
    return;
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ic = read(), T = read(), Lg[0] = -1;
    for (int i = 1; i < N; ++i) Lg[i] = Lg[i >> 1] + 1;
    while (T--) solve();
    return 0;
}