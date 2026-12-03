# include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;

int c, T, n, q, a[N], x[N], y, L, R;
long long b, r;
int toR(){
    int d = 0;
    while (R < n){
        r -= x[R + 1] - x[R];
        if (r < 0) return d;
        if (b >= a[R + 1]) R ++, d ++, b += a[R];
        else return d;
    }
    return d;
}
int toL(){
    int d = 0;
    while (L > 1){
        r -= x[L] - x[L - 1];
        if (r < 0) return d;
        if (b >= a[L - 1]) L --, d ++, b += a[L];
        else return d;
    }
    return d;
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", & c, & T);
    while (T --){
        scanf("%d%d", & n, & q);
        for (int i = 1; i <= n; i ++) scanf("%d", & a[i]);
        for (int i = 1; i <= n; i ++) scanf("%d", & x[i]);
        while (q --){
            scanf("%lld%d%lld", & b, & y, & r);
            int now = upper_bound(x + 1, x + 1 + n, y) - x;
            if (now == n + 1){
                printf("%lld ", b);
                continue;
            }
            if (r < x[now] - y){
                printf("%lld ", b);
                continue;
            }
            r -= x[now] - y;
            if (b >= a[now]){
                b += a[now];
                L = R = now;
                while (r >= 0){
                    int d = toR();
                    if (R >= n) break;
                    r -= x[R] - x[L];
                    if (r < 0) break;
                    d += toL();
                    if (L <= 1) break;
                    r -= x[R] - x[L];
                    if (r < 0) break;
                    if (! d) break;
                }
                printf("%lld ", b);
                continue;
            }
            if (now == 1){
                printf("%lld ", b);
                continue;
            }
            if (r < x[now] - x[now - 1]){
                printf("%lld ", b);
                continue;
            }
            r -= x[now] - x[now - 1];
            if (b >= a[now - 1]){
                b += a[now - 1];
                L = R = now - 1;
                while (r > 0){
                    int d = toL();
                    if (L <= 1) break;
                    r -= x[R] - x[L];
                    if (r < 0) break;
                    d += toR();
                    if (R >= n) break;
                    r -= x[R] - x[L];
                    if (r < 0) break;
                    if (! d) break;
                }
                printf("%lld ", b);
                continue;
            }
            printf("%lld ", b);
        }
        putchar('\n');

    }
    return 0;
}
// orz
