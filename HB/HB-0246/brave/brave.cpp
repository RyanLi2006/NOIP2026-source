#include <bits/stdc++.h>
using namespace std;
#define N 500005
#define ll long long

int tc, T, n, q, a[N], p[N], L[N], R[N]; ll sum[N], nd[N];
inline void solveBF(ll w, int pos, ll t) {
    int cur = lower_bound(p + 1, p + n + 1, pos) - p, d = 1;
    t -= p[cur] - pos;
    if (t < 0 || cur > n) { printf("%lld ", w); return; }
    bool pre = 0;
    for (int i = 1; i <= n; i++) L[i] = i - 1, R[i] = i + 1;
    while (1) {
        if (w >= a[cur]) {
            w += a[cur];
            if ((d == 1 && R[cur] > n)
                || (d == -1 && L[cur] < 1)) break;
            int nxt = (d == 1 ? R[cur] : L[cur]);
            t -= abs(p[nxt] - p[cur]);
            if (t < 0) break;
            R[L[cur]] = R[cur];
            L[R[cur]] = L[cur];
            cur = nxt;
            pre = 0;
        } else if (pre) break;
        else {
            d = -d;
            if ((d == 1 && R[cur] > n)
                || (d == -1 && L[cur] < 1)) break;
            int nxt = (d == 1 ? R[cur] : L[cur]);
            t -= abs(p[nxt] - p[cur]);
            if (t < 0) break;
            cur = nxt;
            pre = 1;
        }
    } printf("%lld ", w);
} inline void solveC(ll w, int pos, ll t) {
    int mx = upper_bound(p + 1, p + n + 1, pos + t) - p - 1;
    int to = upper_bound(nd + 1, nd + n + 1, w) - nd - 1;
    printf("%lld ", w + sum[min(mx, to)]);
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &tc, &T);
    while (T--) {
        scanf("%d%d", &n, &q); ll all = 0;
        for (int i = 1; i <= n; i++) {
            scanf("%d", &a[i]);
            sum[i] = sum[i - 1] + a[i];
            if (all > a[i]) all += a[i], nd[i] = nd[i - 1];
            else nd[i] = nd[i - 1] + a[i] - all, all = (a[i] << 1);
        }
        for (int i = 1; i <= n; i++) scanf("%d", &p[i]);
        while (q--) {
            int pos; ll w, t;
            scanf("%lld%d%lld", &w, &pos, &t);
            if (15 <= tc && tc <= 17) solveC(w, pos, t);
            else solveBF(w, pos, t);
        }
        printf("\n");
    }
    return 0;
}