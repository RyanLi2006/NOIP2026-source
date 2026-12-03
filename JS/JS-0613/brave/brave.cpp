#include <bits/stdc++.h>
#define ll long long
#define fst first
#define sec second
const int N = 5e5 + 10;
using namespace std;

int n, q;
ll a[N], x[N], b[N], y[N], r[N];

void solve1() {
    for(int i = 1; i <= q; i++) {
        int le = upper_bound(x + 1, x + n + 1, y[i]) - x - 1;
        int ri = le + 1;
        
        bool f = false;
        ll nowx = y[i],  nowf = b[i];

        while(true) {
            int lri = ri;

            while(ri <= n) {
                if(nowx + r[i] < x[ri]) break;
                r[i] -= (x[ri] - nowx), nowx = x[ri];
                if(nowf < a[ri]) break;
                else nowf += a[ri];
                ri++;
            }

            if(ri == n + 1) break;
            if(nowx != x[ri]) break;
            if(ri == lri) {
                if(f) break;
                else f = true;
            }
            if(nowx - r[i] > y[i]) break;
            r[i] -= (nowx - y[i]), nowx = y[i];

            int lle = le;

            while(le) {
                if(nowx - r[i] > x[le]) break;
                r[i] -= (nowx - x[le]), nowx = x[le];
                if(nowf < a[le]) break;
                else nowf += a[le];
                le--;
            }

            if(le == 0) break;
            if(nowx != x[le]) break;
            if(le == lle) {
                if(f) break;
                else f = true;
            }
            if(nowx + r[i] < y[i]) break;
            r[i] -= (y[i] - nowx), nowx = y[i];
        }
        printf("%lld ", nowf);
    }
    printf("\n");
}

ll sum[N], d[N];

void solve2() {
    for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
    for(int i = 1; i <= n; i++) d[i] = a[i] - sum[i - 1];
    for(int i = 2; i <= n; i++) d[i] = max(d[i - 1], d[i]);
    for(int i = 1; i <= q; i++) {
        int fara = upper_bound(x + 1, x + n + 1, y[i] + r[i]) - x - 1;
        int farb = upper_bound(d + 1, d + n + 1, b[i]) - d - 1;
        printf("%lld ", b[i] + sum[min(fara, farb)]);
    }

    printf("\n");
}

void solve() {
    scanf("%d %d", &n, &q);
    for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    for(int i = 1; i <= n; i++) scanf("%lld", &x[i]);
    for(int i = 1; i <= q; i++) scanf("%lld %lld %lld", &b[i], &y[i], &r[i]);
    
    if(n <= 2000) {
        solve1();
        return;
    }

    bool isc = true;
    for(int i = 1; i <= q; i++) isc = (isc && (y[i] < x[1]));

    if(isc) {
        solve2();
        return;
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t;
    scanf("%d %d", &c, &t);

    while(t--) solve();

    return 0;
}