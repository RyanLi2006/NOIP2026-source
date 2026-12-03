#include <bits/stdc++.h>

using namespace std;
long long c, T, n, q;
const long long INF = 1e16;
const long long N = 5e5 + 10;
struct Node { long long x, val; };
Node a[N], b[N]; long long r[N];
bool cmp(Node a, Node b) {
    return a.x < b.x;
}
long long B = 1, C = 1, sum[N], f[N];
void work() {
    scanf("%lld%lld", &n, &q);
    long long tot = 0;
    for(long long i = 1; i <= n; i++) {
        scanf("%lld", &a[i].val);
        if(a[i].val > 30) B = 0;
    }
    for(long long i = 1; i <= n; i++)
        scanf("%lld", &a[i].x);
    for(long long i = 1; i <= q; i++) {
        scanf("%lld%lld", &b[i].val, &b[i].x);
        scanf("%lld", &r[i]);
    }
    sort(a + 1, a + n + 1, cmp);
    for(long long i = 1; i <= q; i++)
        if(b[i].x >= a[1].x) C = 0;
    if(n <= 2005) {
        a[0].x = -INF, a[n + 1].x = INF;
        for(long long _ = 1; _ <= q; _++) {
            long long pl = b[_].x, ki = b[_].val, tim = r[_];
            // cerr << pl << " " << ki << " " << tim << "\n";
            long long l = 0, r = n + 1;
            while(l < r) {
                long long mid = (l + r) >> 1;
                if(a[mid].x <= pl) l = mid + 1;
                else r = mid;
            }
            long long op = 1, need = 0;
            long long ri[3] = {l - 1, l};
            // cerr << l << "\n";
            long long to[3] = {-1, 1};
            while(1) {
                long long nxt = ri[op];
                // cerr << nxt << "\n";
                if(nxt <= 0 || nxt > n) break;
                long long tol = abs(pl - a[nxt].x);
                if(need + tol > tim) break;
                need = need + tol;
                if(ki >= a[nxt].val) {
                    ki = ki + a[nxt].val, ri[op] = nxt + to[op];
                    pl = a[nxt].x;
                } else if(ki < a[nxt].val) {
                    op ^= 1;
                    long long tnxt = ri[op];
                    if(a[tnxt].val > ki) break;
                    pl = a[nxt].x;
                }
            }
            printf("%lld ", ki);
        }
    } else if(B) {
        sum[0] = 0;
        for(long long i = 1; i <= n; i++)
            sum[i] = sum[i - 1] + a[i].val;
        a[0].x = -INF, a[n + 1].x = INF;
        for(long long _ = 1; _ <= q; _++) {
            long long pl = b[_].x, ki = b[_].val, tim = r[_];
            // cerr << pl << " " << ki << " " << tim << "\n";
            long long l = 0, r = n + 1;
            while(l < r) {
                long long mid = (l + r) >> 1;
                if(a[mid].x <= pl) l = mid + 1;
                else r = mid;
            }
            long long op = 1, need = 0;
            long long ri[3] = {l - 1, l};
            // cerr << l << "\n";
            long long to[3] = {-1, 1};
            long long fl = 0;
            while(1) {
                long long nxt = ri[op];
                // cerr << nxt << "\n";
                if(nxt <= 0 || nxt > n) break;
                long long tol = abs(pl - a[nxt].x);
                if(need + tol > tim) break;
                need = need + tol;
                if(ki >= a[nxt].val) {
                    ki = ki + a[nxt].val, ri[op] = nxt + to[op];
                    pl = a[nxt].x;
                    if(ki >= 30) {
                        fl = 1; break;
                    }
                } else if(ki < a[nxt].val) {
                    op ^= 1;
                    long long tnxt = ri[op];
                    if(a[tnxt].val > ki) break;
                    pl = a[nxt].x;
                }
            }
            if(fl) {
                if(op == 0) {
                    long long l = 0, r = ri[op];
                    while(l < r) {
                        long long mid = (l + r) >> 1;
                        long long len = pl - a[mid].x;
                        if(len + need > tim) l = mid + 1;
                        else r = mid;
                    }
                    long long len = pl - a[l].x;
                    if(len + need <= tim) printf("%lld ", ki + sum[ri[op]] - sum[l - 1]);
                    else printf("%lld ", ki);
                } else if(op == 1) {
                    long long l = ri[op], r = n + 1;
                    while(l < r) {
                        long long mid = (l + r + 1) >> 1;
                        long long len = a[mid].x - pl;
                        if(len + need > tim) r = mid - 1;
                        else l = mid;
                    }
                    long long len = a[l].x - pl;
                    if(len + need <= tim) printf("%lld ", ki + sum[l] - sum[ri[op] - 1]);
                    else printf("%lld ", ki);
                }
            } else printf("%lld ", ki);
        }        
    } else if(C) {
        sum[0] = 0, f[0] = 0;
        for(long long i = 1; i <= n; i++) {
            f[i] = 0;
            f[i] = max(f[i - 1], a[i].val - sum[i - 1]);
            sum[i] = sum[i - 1] + a[i].val;
        }
        for(long long _ = 1; _ <= q; _++) {
            long long pl = b[_].x, ki = b[_].val, tim = r[_];
            long long l = 1, r = n;
            while(l < r) {
                long long mid = (l + r + 1) >> 1;
                long long len = a[mid].x - pl;
                if(len > tim) r = mid - 1;
                else l = mid;
            }
            if(a[l].x - pl > tim) l = 0; 
            long long L = 0, R = n;
            while(L < R) {
                long long mid = (L + R + 1) >> 1;
                if(f[mid] > ki) R = mid - 1;
                else L = mid;
            }
            long long sl = min(L, l);
            // cerr << l << " " << L << "\n";
            printf("%lld ", sum[sl] + ki);
        }
    }
    printf("\n");
    return;
}
void work1() {
    scanf("%lld%lld", &n, &q);
    printf("%lld %lld\n", n, q);
    long long tot = 0;
    for(long long i = 1; i <= n; i++)
        scanf("%lld", &a[i].val), printf("%lld ", a[i].val);
    printf("\n");
    for(long long i = 1; i <= n; i++)
        scanf("%lld", &a[i].x), printf("%lld ", a[i].x);
    for(long long i = 1; i <= q; i++) {
        scanf("%lld%lld", &b[i].val, &b[i].x);
        scanf("%lld", &r[i]);
        printf("%lld %lld %lld\n", b[i].val, b[i].x, r[i]);
    }
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%lld%lld", &c, &T);
    for(int i = 1; i <= T; i++) {
        // if(i == 154) work1();
        // else work();
        work();
    }
}