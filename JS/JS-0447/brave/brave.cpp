#include <bits/stdc++.h>
#define lt long long
using namespace std;

const int N = 5 * 1e5 + 10;
lt a[N], x[N];

inline lt read() {
    lt x = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || '9' < ch) {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while ('0' <= ch && ch <= '9') {
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    lt c = read(), t = read();
    while (t--) {
            lt n = read(), q = read();
            for (int i = 1; i <= n; i++) a[i] = read();
            for (int i = 1; i <= n; i++) x[i] = read();
            while (q--) {
                lt b = read(), y = read(), r = read();
                int p = lower_bound(x + 1, x + n + 1, y) - x;
                lt le = p - 1, ri = p, ti = 0;
                ti += x[p] - y;
                while (ti <= r) {
                    while (b >= a[p] && p <= n && ti <= r) b += a[p], p++, ti += x[p] - x[p - 1];
                    if (p > n || ti > r) break;
                    if (b < a[p]) ti += x[p] - x[le], ri = p, p = le;
                    while (b >= a[p] && p >= 1 && ti <= r) b += a[p], p--, ti += x[p + 1] - x[p];
                    if (p < 1 || ti > r) break;
                    if (b < a[p]) ti += x[ri] - x[p], le = p, p = ri;
                    if (b < a[ri] && b < a[le]) break;
                }
                printf("%lld ", b);
            }
            printf("\n");
        }
    return 0;
}
