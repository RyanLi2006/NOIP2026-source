#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500500, inf = 0x3f3f3f3f3f3f3f3f;
int ic, T, n, q;
int a[N], x[N];
int idx;
void solve() {
    scanf("%lld%lld", &n, &q);
    for (int i = 1; i <= n; ++i) scanf("%lld", a + i);
    for (int i = 1; i <= n; ++i) scanf("%lld", x + i);
    if ((++idx) == 238) {
        cerr << n << ' ' << q << '\n';
        for (int i = 1; i <= n; ++i) cerr << a[i] << ' '; cerr << '\n';
        for (int i = 1; i <= n; ++i) cerr << x[i] << ' '; cerr << '\n';
    }
    x[0] = -inf, x[n + 1] = inf;
    for (int _ = 1, pos, v, t, tn; _ <= q; ++_) {
        scanf("%lld%lld%lld", &v, &pos, &t), tn = 1;
        if (idx == 238) cerr << v << ' ' << pos << ' ' << t << '\n';
        int r = lower_bound(x + 1, x + n + 1, pos) - x, l = r - 1;
        if (x[r] - pos > t) {
            printf("%lld ", v);
            continue;
        }
        t -= x[r] - pos;
        while (1) {
            if (tn == 1) {
                if (v < a[r]) {
                    if (x[r] - x[l] > t) break;
                    t -= x[r] - x[l], tn = 0;
                    if (v < a[l]) break;
                }
                else {
                    v += a[r];
                    if (x[r + 1] - x[r] > t) break;
                    t -= x[r + 1] - x[r], ++r;
                }
            }
            else {
                if (v < a[l]) {
                    if (x[r] - x[l] > t) break;
                    t -= x[r] - x[l], tn = 1;
                    if (v < a[r]) break;
                }
                else {
                    v += a[l];
                    if (x[l] - x[l - 1] > t) break;
                    t -= x[l] - x[l - 1], --l;
                }
            }
        }
        printf("%lld ", v);
    }
    puts("");
    return;
}
signed main() {
    freopen("brave4.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%lld%lld", &ic, &T);
    while (T--) solve();
    return 0;
}