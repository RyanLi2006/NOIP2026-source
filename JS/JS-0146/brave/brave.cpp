#include <bits/stdc++.h>
#define int long long
#define re register
#define gc getchar
#define pc putchar
#define pck putchar(' ')
#define pcn putchar('\n')
#define MAXN 500005
#define Mod 1000000007
#define INF 0x3f3f3f3f
#define lc(x) x << 1
#define rc(x) (x << 1) | 1
using namespace std;
int c, tt;
int n, q;
int a[MAXN];
int x[MAXN];
int b, y, r;
struct SMT {
    int l, r;
    int maxx;
};
SMT t[MAXN * 4];
int sum[MAXN];
int ll, rr;
vector<int> s;
inline void free() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
}
inline int rd() {
    int x = 0, sig = 1;
    char ch = gc();
    for (; ch < '0' || ch > '9'; ch = gc())
        if (ch == '-') sig = -1;
    for (; ch >= '0' && ch <= '9'; ch = gc())
        x = (x << 3) + (x << 1) + (ch ^ 48);
    return x * sig;
}
inline void write(int x) {
    if (x < 10) {
        pc(x ^ 48);
        return;
    }
    write(x / 10);
    pc((x % 10) ^ 48);
}
inline void wt(int x) {
    if (x < 0) {
        pc('-');
        x = -x;
    }
    write(x);
    pck;
}
inline void build(int p, int l, int r) {
    t[p].l = l;
    t[p].r = r;
    if (l == r) {
        t[p].maxx = a[l];
        return;
    }
    int mid = (l + r) >> 1;
    build(lc(p), l, mid);
    build(rc(p), mid + 1, r);
    t[p].maxx = max(t[lc(p)].maxx, t[rc(p)].maxx);
}
inline int findl(int p) {
    if (t[p].l == t[p].r) return t[p].l;
    int max1 = 0, max2 = 0;
    if (x[t[lc(p)].l] < y && t[lc(p)].maxx > b) max1 = findl(lc(p));
    if (x[t[rc(p)].l] < y && t[rc(p)].maxx > b) max2 = findl(rc(p));
    return max(max1, max2);
}
inline int findr(int p) {
    if (t[p].l == t[p].r) return t[p].l;
    int min1 = n + 1, min2 = n + 1;
    if (x[t[lc(p)].r] > y && t[lc(p)].maxx > b) min1 = findr(lc(p));
    if (x[t[rc(p)].r] > y && t[rc(p)].maxx > b) min2 = findr(rc(p));
    return min(min1, min2);
}
inline void sR();
inline void sL() {
    if (ll <= x[1]) {
        wt(b);
        return;
    }
    int L = findl(1);
    if (y < x[1]) {
        wt(b);
        return;
    }
    int pos = lower_bound(x + 1, x + 1 + n, y) - x - 1;
    if (y - r > x[pos]) {
        wt(b);
        return;
    }
    if (L == 0) {
        if (y - r <= x[1]) b += sum[pos] - sum[0];
        else b += sum[pos] - sum[upper_bound(x + 1, x + pos + 1, y - r) - x - 1];
        wt(b);
        return;
    }
    if (y - r > x[L]) {
        b += sum[pos] - sum[upper_bound(x + 1, x + pos + 1, y - r) - x - 1];
        wt(b);
        return;
    }
    if (y - r == x[L]) {
        b += sum[pos] - sum[L];
        if (b >= a[L]) b += a[L];
        wt(b);
        return;
    }
    b += sum[pos] - sum[L];
    r -= y - x[L];
    y = x[L];
    ll = x[L] + 1;
    if (b < a[L]) {
        if (rr - y >= r) {
            wt(b);
            return;
        }
        else {
            r -= rr - y;
            y = rr;
            sR();
        }
    }
    else {
        ll = x[L];
        b += a[L];
        sL();
    }
}
inline void sR() {
    if (rr >= x[n]) {
        wt(b);
        return;
    }
    int R = findr(1);
    s.push_back(R);
    if (s.size() >= 2 && s[s.size() - 1] == s[s.size() - 2]) {
        wt(b);
        return;
    }
    if (y > x[n]) {
        wt(b);
        return;
    }
    int pos = upper_bound(x + 1, x + 1 + n, y) - x;
    if (y + r < x[pos]) {
        wt(b);
        return;
    }
    if (R == n + 1) {
        if (y + r >= x[n]) b += sum[n] - sum[pos - 1];
        else b += sum[upper_bound(x + pos , x + n + 1, y + r) - x - 1] - sum[pos - 1];
        wt(b);
        return;
    }
    if (y + r < x[R]) {
        b += sum[upper_bound(x + pos , x + n + 1, y + r) - x - 1] - sum[pos - 1];
        wt(b);
        return;
    }
    if (y + r == x[R]) {
        b += sum[R - 1] - sum[pos - 1];
        if (b >= a[R]) b += a[R];
        wt(b);
        return;
    }
    b += sum[R - 1] - sum[pos - 1];
    r -= x[R] - y;
    y = x[R];
    rr = x[R] - 1;
    if (b < a[R]) {
        if (y - ll >= r) {
            wt(b);
            return;
        }
        else {
            r -= y - ll;
            y = ll;
            sL();
        }
    }
    else {
        rr = x[R];
        b += a[R];
        sR();
    }
}
signed main() {
    free();
    c = rd();
    tt = rd();
    while (tt--) {
        n = rd();
        q = rd();
        for (re int i = 1; i <= n; i++)
            a[i] = rd();
        sum[0] = 0;
        for (re int i = 1; i <= n; i++)
            sum[i] = sum[i - 1] + a[i];
        for (re int i = 1; i <= n; i++)
            x[i] = rd();
        build(1, 1, n);
        while (q--) {
            b = rd();
            y = rd();
            r = rd();
            ll = rr = y;
            s.clear();
            sR();
        }
        pcn;
    }
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2

27 27 27 27 28 29
*/
