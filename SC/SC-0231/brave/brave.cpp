#include <bits/stdc++.h>
#define N 500002
#define INF 1000000001
using namespace std;

template <typename _Tp>
void read(_Tp& x) {
    x = 0;
    int c = getchar(), f = 0;
    while (!isdigit(c)) {
        f |= c == '-', c = getchar();
    }
    while (isdigit(c)) {
        x = x * 10 + (c & 15), c = getchar();
    }
    x = (f ? -x : x);
}

int c, n, q, a[N], x[N], pre[N], nxt[N];
long long s[N], mx[N];

namespace BF {
void solve(long long b, int y, long long r) {
    int f = 1;
    if (y > x[n]) {
        printf("%lld", b);
        return;
    }
    for (int i = 1; i <= n; ++i) {
        pre[i] = i - 1, nxt[i] = i + 1;
    }
    pre[1] = nxt[n] = INF;
    for (int i = 1; i <= n; ++i) {
        if (x[i] < y) {
            continue;
        }
        if (r < x[i] - y) {
            printf("%lld", b);
            return;
        }
        r -= x[i] - y, y = i;
        if (a[i] <= b) {
            b += a[i];
            if (nxt[i] != INF) {
                pre[nxt[i]] = pre[i];
            }
            if (pre[i] != INF) {
                nxt[pre[i]] = nxt[i];
            }
        } else {
            f = 0;
        }
        break;
    }
    while (1) {
        int ne = (f ? nxt[y] : pre[y]), d;
        if (ne == INF) {
            break;
        }
        if (f) {
            d = x[ne] - x[y];
            if (d > r or (a[ne] > b and a[y] > b)) {
                printf("%lld", b);
                return;
            }
            if (a[ne] <= b) {
                b += a[ne];
                if (nxt[ne] != INF) {
                    pre[nxt[ne]] = pre[ne];
                }
                if (pre[ne] != INF) {
                    nxt[pre[ne]] = nxt[ne];
                }
            } else {
                f = 0;
            }
            r -= d, y = ne;
        } else {
            d = x[y] - x[ne];
            if (d > r or (a[ne] > b and a[y] > b)) {
                printf("%lld", b);
                return;
            }
            if (a[ne] <= b) {
                b += a[ne];
                if (nxt[ne] != INF) {
                    pre[nxt[ne]] = pre[ne];
                }
                if (pre[ne] != INF) {
                    nxt[pre[ne]] = nxt[ne];
                }
            } else {
                f = 1;
            }
            r -= d, y = ne;
        }
    }
    printf("%lld", b);
}
}

namespace SubC {
void solve(long long b, int y, long long R) {
    int l = 1, r = n, t = 0;
    while (l <= r) {
        int mid = (l + r) >> 1;
        if (b >= mx[mid] and x[mid] - y <= R) {
            t = mid, l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    printf("%lld", b + s[t]);
}
}

void init() {
    read(n), read(q);
    for (int i = 1; i <= n; ++i) {
        read(a[i]);
    }
    for (int i = 1; i <= n; ++i) {
        read(x[i]);
    }
}

void calculate() {
    if (c >= 15 and c <= 17) {
        s[0] = 0, mx[0] = -INF;
        for (int i = 1; i <= n; ++i) {
            mx[i] = max(mx[i - 1], a[i] - s[i - 1]);
            s[i] = s[i - 1] + a[i];
        }
    }
    while (q--) {
        int b, y;
        long long r;
        read(b), read(y), read(r);
        if (c <= 14 or c >= 18) {
            BF::solve(b, y, r);
        } else {
            SubC::solve(b, y, r);
        }
        if (q) {
            putchar(' ');
        }
    }
    puts("");
}

void solve() {
    int t;
    read(c), read(t);
    while (t--) {
        init(), calculate();
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    solve();
    return 0;
}