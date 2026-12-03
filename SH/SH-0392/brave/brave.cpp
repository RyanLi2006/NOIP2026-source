#include <bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;

int tcase, t, n, m, l, r; ll b, cplc, ct, rt, rb, dir;
ll a[500009], s[500009], rs[500009], la[500009], ra[500009], plc[500009], logn[500009];
ll lst[19][500009], rst[19][500009];

inline ll readf() {
    ll x = 0, f = 1; char c = getchar_unlocked();
    for(; !isdigit(c); c = getchar_unlocked()) if(c == '-') f = -1;
    for(; isdigit(c); c = getchar_unlocked()) x = (x * 10) + (c ^ 48);
    return x * f;
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    tcase = readf(), t = readf(); for(int cs = 1; cs <= t; cs++) {
        n = readf(), m = readf();
        for(int i = 1; i <= n; i++) a[i] = readf(), s[i] = s[i - 1] + a[i];
        rs[n + 1] = 0; for(int i = n; i >= 1; i--) rs[i] = rs[i + 1] + a[i];
        ra[0] = inf, la[n + 1] = inf; for(int i = 1; i <= n; i++) la[i] = lst[0][i] = a[i] - s[i - 1], ra[i] = rst[0][i] = a[i] - rs[i + 1];
        for(int i = 1; i <= n; i++) plc[i] = readf();
        if(n <= 2000 && m <= 2000) {
            for(int i = 1; i <= m; i++) {
                b = readf(), cplc = readf(), ct = readf();
                if(cplc > plc[n]) { printf("%lld ", b); continue; }
                r = upper_bound(plc + 1, plc + n + 1, cplc) - plc;
                if(plc[r] - cplc > ct || (ra[r - 1] > b - rs[r] && la[r] > b - s[r - 1])) { printf("%lld ", b); continue; }
                rt = plc[r] - cplc, rb = b; l = r, dir = 1; if(la[r] > b - s[r - 1]) { rt += plc[r] - plc[r - 1]; if(rt > ct) { printf("%lld ", rb); continue; } l = r - 1, r = r - 1; dir = -1; }
                rb += a[l]; while(true) {
                    if(ra[l - 1] > b - rs[r + 1] && la[r + 1] > b - s[l - 1]) { printf("%lld ", rb); break; }
                    if(dir == 1 && la[r + 1] <= b - s[l - 1]) { rt += plc[r + 1] - plc[r]; r++; if(rt > ct) { printf("%lld ", rb); break; } rb += a[r]; }
                    else if(dir == 1) { if(r == n) { printf("%lld ", rb); break; } rt += plc[r + 1] - plc[r] + plc[r + 1] - plc[l]; if(rt > ct) { printf("%lld ", rb); break; } dir = -1; }
                    else if(dir == -1 && ra[l - 1] <= b - rs[r + 1]) { rt += plc[l] - plc[l - 1]; l--; if(rt > ct) { printf("%lld ", rb); break; } rb += a[l]; }
                    else { if(l == 1) { printf("%lld ", rb); break; } rt += plc[l] - plc[l - 1] + plc[r] - plc[l - 1]; if(rt > ct) { printf("%lld ", rb); break; } dir = 1; }
                }
            }
            putchar('\n');
            continue;
        }
        for(int i = 2; i <= n; i++) logn[i] = logn[i >> 1] + 1;
        for(int i = 1; i <= logn[n]; i++) {
            for(int j = n; j >= 1; j--) lst[i][j] = inf, rst[i][j] = inf; 
            for(int j = 1; j <= n - (1 << i) + 1; j++) lst[i][j] = max(lst[i - 1][j], lst[i - 1][j + (1 << i - 1)]), rst[i][j] = max(rst[i - 1][j], rst[i - 1][j + (1 << i - 1)]);
        }
        for(int i = 1; i <= m; i++) {
            b = readf(), cplc = readf(), ct = readf();
            if(cplc > plc[n]) { printf("%lld ", b); continue; }
            r = upper_bound(plc + 1, plc + n + 1, cplc) - plc;
            if(plc[r] - cplc > ct || (ra[r - 1] > b - rs[r] && la[r] > b - s[r - 1])) { printf("%lld ", b); continue; }
            rt = plc[r] - cplc, rb = b; l = r, dir = 1; if(la[r] > b - s[r - 1]) { rt += plc[r] - plc[r - 1]; if(rt > ct) { printf("%lld ", rb); continue; } l = r - 1, r = r - 1; dir = -1; }
            rb += a[l]; while(true) {
                if(ra[l - 1] > b - rs[r + 1] && la[r + 1] > b - s[l - 1]) { printf("%lld ", rb); break; }
                if(dir == 1) {
                    if(r == n || plc[r + 1] - plc[r] + rt > ct) { printf("%lld ", rb); break; }
                    int cur = r; for(int i = logn[n - r + 1]; i >= 0; i--) if(cur != n && lst[i][cur + 1] <= b - s[l - 1] && rt + plc[cur + (1 << i)] - plc[r] <= ct) cur += (1 << i);
                    if(cur == n) { printf("%lld ", rb + s[cur] - s[r]); break; }
                    rt += plc[cur + 1] * 2 - plc[r] - plc[l]; rb += s[cur] - s[r]; r = cur; dir = -1;
                    if(rt > ct) { printf("%lld ", rb); break; }
                }
                else {
                    if(l == 1 || plc[l] - plc[l - 1] + rt > ct) { printf("%lld ", rb); break; }
                    int cur = l; for(int i = logn[l]; i >= 0; i--) if(cur > (1 << i) && rst[i][cur - (1 << i)] <= b - rs[r + 1] && rt + plc[l] - plc[cur - (1 << i)] <= ct) cur -= (1 << i);
                    if(cur == 1) { printf("%lld ", rb + s[l - 1] - s[cur - 1]); break; }
                    rt += -plc[cur - 1] * 2 + plc[r] + plc[l]; rb += s[l - 1] - s[cur - 1]; l = cur; dir = 1;
                    if(rt > ct) { printf("%lld ", rb); break; }
                }
            }
        }
        putchar('\n');
    }
    return 0;
}