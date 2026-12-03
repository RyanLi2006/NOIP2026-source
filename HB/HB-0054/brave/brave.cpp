#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
inline int read() {
    int x = 0;
    char c = getchar();
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') x = x * 10 + c - '0', c = getchar();
    return x;
}
int a[N], x[N];
ll pre[N];
ll t1[20][N], t2[20][N];
int n, q;
inline void solve() {
    n = read(), q = read();
    int lg = max(1, __lg(n));
    for(int i = 1; i <= n; ++i)
        a[i] = read(), pre[i] = pre[i - 1] + a[i];
    for(int i = 1; i <= n; ++i)
        scanf("%d", &x[i]);
    for(int i = 1; i <= n; ++i)
        t1[0][i] = t2[0][i] = a[i];
    for(int i = 1; i <= min(lg, 18); ++i)
        for(int j = 1; j + (1 << i) - 1 <= n; ++j) {
            int ps = j + (1 << (i - 1));
            t1[i][j] = max(t1[i - 1][j], t1[i - 1][ps] - (pre[ps - 1] - pre[j - 1]));
        }
    for(int i = 1; i <= min(lg, 18); ++i)
        for(int j = n; j - (1 << i) + 1 >= 1; --j) {
            int ps = j - (1 << (i - 1));
            t2[i][j] = max(t2[i - 1][j], t2[i - 1][ps] - (pre[j] - pre[ps]));
        }
    while(q--) {
        ll b, t;
        int y;
        scanf("%lld%d%lld", &b, &y, &t);
        if(y > x[n]) {
            printf("%lld ", b);
            continue;
        }
        int l = lower_bound(x + 1, x + n + 1, y) - x - 1;
        int r = l + 1;
        int dir = 1;
        while(t > 0) {
            if(a[l] > b && a[r] > b) break;
            if(dir == 1) {
                if(r > n) break;
                t -= x[r] - y;
                if(t < 0) continue;
                int p = r;
                ll tb = b;
                for(int i = min(lg, 18); i >= 0; --i) {
                    if(tb < t1[i][p]) continue;
                    int ps = p + (1 << i);
                    if(ps > n + 1) continue;
                    tb += pre[ps - 1] - pre[p - 1];
                    p = ps;
                }
                if(p == r) {
                    y = x[p];
                    dir = 0;
                    continue;
                }
                ll dt = x[p - 1] - x[r];
                if(t < dt) {
                    int tps = r;
                    ll rt = t;
                    for(int i = __lg(p - r); i >= 0; --i) {
                        int ps = tps + (1 << i);
                        if(ps >= p) continue;
                        if(x[ps] - x[tps] > rt) continue;
                        rt -= x[ps] - x[tps];
                        tps = ps;
                    }
                    b += pre[tps] - pre[r - 1];
                    break;
                }
                t -= dt;
                b += pre[p - 1] - pre[r - 1];
                if(p == n + 1 || t <= x[p] - x[p - 1]) break;
                t -= x[p] - x[p - 1];
                y = x[p];
                r = p;
                dir = 0;
            } else {
                if(l < 1) break;
                t -= y - x[l];
                if(t < 0) continue;
                int p = l;
                ll tb = b;
                for(int i = min(lg, 18); i >= 0; --i) {
                    if(tb < t2[i][p]) continue;
                    int ps = p - (1 << i);
                    if(ps < 0) continue;
                    tb += pre[p] - pre[ps];
                    p = ps;
                }
                if(p == l) {
                    y = x[p];
                    dir = 1;
                    continue;
                }
                ll dt = x[l] - x[p + 1];
                if(t < dt) {
                    int tps = l;
                    ll rt = t;
                    for(int i = __lg(l - p); i >= 0; --i) {
                        int ps = tps - (1 << i);
                        if(ps <= p) continue;
                        if(x[tps] - x[ps] > rt) continue;
                        rt -= x[tps] - x[ps];
                        tps = ps;
                    }
                    b += pre[l] - pre[tps - 1];
                    break;
                }
                t -= dt;
                b += pre[l] - pre[p];
                if(p == 0 || t <= x[p + 1] - x[p]) break;
                t -= x[p + 1] - x[p];
                y = x[p];
                l = p;
                dir = 1;
            }
        }
        printf("%lld ", b);
    }
    printf("\n");
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int T;
    scanf("%*d%d", &T);
    while(T--) solve();
}
