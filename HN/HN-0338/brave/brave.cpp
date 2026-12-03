#include <bits/stdc++.h>
#define getchar getchar_unlocked
#define putchar putchar_unlocked
#define long long long
using namespace std;

inline void read(int &x) {
    bool f = x = 0; char c = getchar();
    while (!isgraph(c)) c = getchar();
    if (c == '-') f = 1, c = getchar();
    while (isdigit(c)) x = x * 10 + (c & 15), c = getchar();
    f && (x = -x);
}
inline void read(long &x) {
    bool f = x = 0; char c = getchar();
    while (!isgraph(c)) c = getchar();
    if (c == '-') f = 1, c = getchar();
    while (isdigit(c)) x = x * 10 + (c & 15), c = getchar();
    f && (x = -x);
}
inline void write(long x) {
    if (x < 0) putchar('-'), x = -x;
    if (x > 9) write(x / 10); putchar((char)(x % 10 + '0'));
}
const int N = 5e5 + 7;
int n, q, a[N], b[N], t[N << 2];
long s[N];

#define lp (p << 1)
#define rp (lp | 1)
inline void build(int p, int l, int r) {
    if (l == r) return void(t[p] = a[l]);
    int mid = l + r >> 1;
    build(lp, l, mid), build(rp, mid + 1, r);
    t[p] = max(t[lp], t[rp]);
}
inline int findl(int p, int l, int r, int x, long v) {
    if (t[p] <= v || x < l) return 0;
    if (l == r) return l;
    int mid = l + r >> 1;
    return findl(rp, mid + 1, r, x, v) ? : findl(lp, l, mid, x, v);
}
inline int findr(int p, int l, int r, int x, long v) {
    if (t[p] <= v || r < x) return 0;
    if (l == r) return l;
    int mid = l + r >> 1;
    return findr(lp, l, mid, x, v) ? : findr(rp, mid + 1, r, x, v);
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(false);
    int T; read(T), read(T);
    while (T--) {
        read(n), read(q);
        for (int i = 1; i <= n; ++i) read(a[i]), s[i] = s[i - 1] + a[i];
        for (int i = 1; i <= n; ++i) read(b[i]);
        build(1, 1, n);
        while (q--) {
            long x, z, tmp; int y; read(x), read(y), read(z);
            int l = lower_bound(b + 1, b + n + 1, y) - b - 1, r = l + 1, o = 1, cnt = 0;
            while (z) {
                tmp = x;
                if (o) {
                    if (r > n) break;
                    int pos = findr(1, 1, n, r, x);
                    if (pos && z >= b[pos] - y) {
                        z -= b[pos] - y, y = b[pos];
                        x += s[pos - 1] - s[r - 1], r = pos;
                        if (x >= a[pos]) x += a[pos], ++r;
                        else o = 0;
                    } else {
                        int p = upper_bound(b + 1, b + n + 1, y + z) - b - 1;
                        x += max(s[p] - s[r - 1], 0ll); break;
                    }
                } else {
                    if (!l) break;
                    int pos = findl(1, 1, n, l, x);
                    if (pos && z >= y - b[pos]) {
                        z -= y - b[pos], y = b[pos];
                        x += s[l] - s[pos], l = pos;
                        if (x >= a[pos]) x += a[pos], --l;
                        else o = 1;
                    } else {
                        int p = lower_bound(b + 1, b + n + 1, y - z) - b;
                        x += max(s[l] - s[p - 1], 0ll); break;
                    }
                }
                if (x == tmp) { if (cnt++) break; }
                else cnt = 0;
            }
            write(x), putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}