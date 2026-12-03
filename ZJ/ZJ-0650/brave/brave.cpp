#include <bits/stdc++.h>
#define ll long long
#define ls (p << 1)
#define rs (p << 1 | 1)
#define mid (l + r >> 1)
// #define DEBUG_T (100000-653)
using namespace std;
char buf[1 << 22], *p1 = buf, *p2 = buf;
#define gc() p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 22, stdin), p1 == p2) ? EOF : *p1++
inline void read(int &x) {
    x = 0; char c = gc(); bool f = 0;
    while('0' > c || c > '9') f = c == '-', c = gc();
    while('0' <= c && c <= '9') {
        x = (x << 1) + (x << 3) + (c ^ 48);
        c = gc();
    }
    if(f) x = -x;
}
inline void read(ll &x) {
    x = 0; char c = gc(); bool f = 0;
    while('0' > c || c > '9') f = c == '-', c = gc();
    while('0' <= c && c <= '9') {
        x = (x << 1) + (x << 3) + (c ^ 48);
        c = gc();
    }
    if(f) x = -x;
}
inline void chkmax(int &x, int y) {
    if(x < y) x = y;
}
inline void chkmin(int &x, int y) {
    if(x > y) x = y;
}
const int N = 5e5 + 5, inf = 0x3f3f3f3f;
int _, T, n, q, a[N], x[N], bad[N];
ll s[N];
struct SGT {
    ll tr[N << 2];
    inline void build(int p, int l, int r, int o) {
        if(l == r) {
            tr[p] = o == 1 ? (a[l] - s[l - 1]) : (a[l] + s[l]);
            return ;
        }
        build(ls, l, mid, o), build(rs, mid + 1, r, o);
        tr[p] = max(tr[ls], tr[rs]);
    }
    inline int binaryr(int p, int l, int r, int x, ll v) {
        if(r < x || tr[p] <= v) return -1;
        if(l == r) return l;
        int ret = binaryr(ls, l, mid, x, v);
        if(ret != -1) return ret;
        return binaryr(rs, mid + 1, r, x, v);
    }
    inline int binaryl(int p, int l, int r, int x, ll v) {
        if(l > x || tr[p] <= v) return -1;
        if(l == r) return l;
        int ret = binaryl(rs, mid + 1, r, x, v);
        if(ret != -1) return ret;
        return binaryl(ls, l, mid, x, v);
    }
}L, R;
inline void solve() {
    read(n), read(q);
    for(int i = 1; i <= n; i++) read(a[i]);
    for(int i = 1; i <= n; i++) read(x[i]);
    #ifdef DEBUG_T
    if(T == DEBUG_T) {
        printf("%d %d\n", n, q);
        for(int i = 1; i <= n; i++) printf("%d ", a[i]);puts("");
        for(int i = 1; i <= n; i++) printf("%d ", x[i]);puts("");
    }
    #endif
    for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
    L.build(1, 1, n, 0), R.build(1, 1, n, 1);
    x[0] = -inf, x[n + 1] = inf;
    ll t;
    for(int i = 1, b, y, l, r, o, p; i <= q; i++) {
        int cnt = 0;
        read(b), read(y), read(t);
        #ifdef DEBUG_T
        if(T == DEBUG_T) {
            printf("%d %d %lld\n", b, y, t);
            continue ;
        }
        #endif
        l = lower_bound(x + 1, x + n + 1, y) - x;
        r = l - 1, o = 1;
        // assert(x[r] < y && y < x[l]);
        // cerr << l << ' ' << r << ' ' << y << ' ' << t << '\n';
        while(t > 0) {
            // cnt++;
            // cerr << l << ' ' << r << ' ' << y << ' ' << o << ' ' << t << '\n';
            if(o == 1) {
                p = R.binaryr(1, 1, n, r + 1, b - s[l - 1]);
                if(p == -1) {
                    chkmax(r, upper_bound(x + 1, x + n + 1, y + t) - x - 1);
                    break ;
                }
                if(bad[p] == i) break ;
                if(x[p] - y > t) {
                    chkmax(r, upper_bound(x + 1, x + n + 1, y + t) - x - 1);
                    break ;
                }
                bad[p] = i;
                t -= x[p] - y, y = x[p], r = p - 1, o = 0;
            }
            else {
                p = L.binaryl(1, 1, n, l - 1, b + s[r]);
                if(p == -1) {
                    chkmin(l, lower_bound(x + 1, x + n + 1, y - t) - x);
                    break ;
                }
                if(bad[p] == i) break ;
                if(y - x[p] > t) {
                    chkmin(l, lower_bound(x + 1, x + n + 1, y - t) - x);
                    break ;
                }
                bad[p] = i;
                t -= y - x[p], y = x[p], l = p + 1, o = 1;
            }
        }
        printf("%lld ", b + s[r] - s[l - 1]);
        // cerr << "cnt = " << cnt << '\n';
        // if(cnt > 40) puts("\nWRONG"), exit(1);
    }
    puts("");
    #ifdef DEBUG_T
    if(T == DEBUG_T) {
        exit(0);
    }
    #endif
}
inline void clr() {
    for(int i = 1; i <= n; i++) s[i] = 0, bad[i] = 0;
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    read(_), read(T);
    while(T--) {
        solve(), clr();
    }
    return 0;
}