#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5; typedef long long ll;
int c, T, n, q, a[N], x[N]; ll s[N];
#define lc (p<<1)
#define rc (p<<1|1)
#define mid (tr[p].l+tr[p].r)/2
struct Node { int l, r; ll mn1, mn2; } tr[N<<2];
void Merge(int p) { tr[p].mn1 = min(tr[lc].mn1, tr[rc].mn1), tr[p].mn2 = min(tr[lc].mn2, tr[rc].mn2); }
void Build(int p, int bL, int bR) {
    tr[p].l = bL, tr[p].r = bR;
    if(bL == bR) { tr[p].mn1 = s[bL-1] - a[bL], tr[p].mn2 = - a[bL] - s[bL]; return ; }
    Build(lc, bL, mid); Build(rc, mid + 1, bR); Merge(p);
}
int Qr(int p, int i, ll o) {
    // printf("Qr: p:%d[%d,%d] i:%d o:%lld\n", p, tr[p].l, tr[p].r, i, o);
    if(tr[p].r < i) return -1;
    if(tr[p].l == tr[p].r) return tr[p].mn1 < o ? tr[p].l : -1;
    if(tr[p].l >= i) {
        if(tr[lc].mn1 < o) return Qr(lc, i, o);
        else return Qr(rc, i, o);
    }
    int ret = Qr(lc, i, o); if(ret == -1) return Qr(rc, i, o); else return ret;
}
int Ql(int p, int i, ll o) {
    if(tr[p].l > i) return -1;
    if(tr[p].l == tr[p].r) return tr[p].mn2 < o ? tr[p].l : -1;
    if(tr[p].r <= i) {
        if(tr[rc].mn2 < o) return Ql(rc, i, o);
        else return Ql(lc, i, o);
    }
    int ret = Ql(rc, i, o); if(ret == -1) return Ql(lc, i, o); else return ret;
}
inline int BinarySearch1(int l, int r, int y, ll o) {
    while(l <= r) {
        int m = (l + r) / 2;
        if(x[m] - y <= o) l = m + 1;
        else r = m - 1;
    }
    return l - 1;
}
inline int BinarySearch2(int l, int r, int y, ll o) {
    while(l <= r) {
        int m = (l + r) / 2;
        if(y - x[m] <= o) r = m - 1;
        else l = m + 1;
    }
    return r + 1;
}
int main() {
    freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while(T--) {
        scanf("%d%d", &n, &q);
        for(int i = 1; i <= n; i++) scanf("%d", &a[i]);
        for(int i = 1; i <= n; i++) scanf("%d", &x[i]);
        for(int i = 1; i <= n; i++) s[i] = s[i-1] + a[i];
        Build(1, 1, n);
        while(q--) {
            int y; ll b, r; scanf("%lld%d%lld", &b, &y, &r);
            int R = lower_bound(x + 1, x + n + 1, y) - x, L = R - 1; bool op = 1, flagL = 0, flagR = 0;
            while(true) {
                // printf("L:%d R:%d op:%d b:%lld\n", L, R, op, b);
                if(op) {
                    if(R > n) break;
                    if(r < x[R] - y) break;
                    r -= x[R] - y; y = x[R]; int ret = Qr(1, R, s[R-1] - b);
                    // printf("ret:%d\n", ret);
                    if(ret == -1) {
                        int k = min(n, BinarySearch1(R, n, y, r));
                        b += s[k] - s[R-1]; break;
                    }
                    if(x[ret] - y <= r) {
                        r -= (x[ret] - y); b += s[ret-1] - s[R-1], y = x[ret];
                        if(ret == R) { if(flagR) break; flagR = 1; }
                        R = ret, op = !op;
                    }
                    else {
                        int k = BinarySearch1(R, ret, y, r);
                        b += s[k] - s[R-1]; break;
                    }
                }
                else {
                    if(L < 0) break;
                    if(r < y - x[L]) break;
                    r -= y - x[L]; y = x[L]; int ret = Ql(1, L, - b - s[L]);
                    // printf("ret:%d\n", ret);
                    if(ret == -1) {
                        int k = max(1, BinarySearch2(1, L, y, r));
                        // printf("k:%d\n", k);
                        b += s[L] - s[k-1]; break;
                    }
                    if(y - x[ret] <= r) {
                        r -= (y - x[ret]); b += s[L] - s[ret], y = x[ret];
                        if(ret == L) { if(flagL) break; flagL = 1; }
                        L = ret, op = !op;
                    }
                    else {
                        int k = BinarySearch2(ret, L, y, r);
                        b += s[L] - s[k-1]; break;
                    }
                }
            }
            printf("%lld ", b);
        }
        printf("\n");
    }
    return 0;
}