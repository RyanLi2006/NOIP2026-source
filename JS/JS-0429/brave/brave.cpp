#include <bits/stdc++.h>
#include <time.h>
#define int long long
#define ull unsigned long long
#define il inline
#define rg register
#define gc getchar_unlocked
#define pc putchar_unlocked
using namespace std;
const int N = 500005;
const int INF = 0x7ffffffffffff;

il int read() {
    short f = 1;
    int x = 0;
    char c = gc();
    while (c < '0' || c > '9') {
        if (c == '-') f *= (-1);
        c = gc();
    }
    while (c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1) + c - '0';
        c = gc();
    }
    return x * f;
}

void wit(int x) {
    if (x == 0) return ;
    wit(x / 10);
    pc(x % 10 + '0');
    return ;
}

void write(int x, bool edl) {
    if (x <= 0) {
        if (x == 0) pc('0');
        else {
            pc('-');
            wit(x * (-1));
        }
    }
    else wit(x);
    if (edl) pc('\n');
    else pc(' ');
}

struct node {
    int a, x;
}m[N];

int c, t, n, q;

bool cmp(node c, node d) {
    return c.x < d.x;
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    // clock_t start = clock();

    c = read(); t = read();
    while (t--) {
        n = read(); q = read();
        for (rg int i = 1; i <= n; i++) m[i].a = read();
        for (rg int i = 1; i <= n; i++) m[i].x = read();
        m[0].x = -INF; m[0].a = 0;
        m[n + 1].x = INF, m[n + 1].a = 0;
        sort(m + 1, m + n + 1, cmp);
        for (rg int kkk = 1; kkk <= q; kkk++) {
            int b, y, r;
            b = read(); y = read(); r = read();
            if (y > m[n].x) {
                write(b, 0);
                continue;
            }
            int l = 1, rr = n;
            while (l <= rr) {
                int mid = (l + rr) >> 1;
                if (m[mid].x <= y) l = mid + 1;
                else rr = mid - 1;
            }
            rg int llim = rr, rlim = rr + 1;
            r -= (m[rlim].x - y);
            while (r >= 0) {
                int cnt1 = 0, cnt2 = 0;
                for (rlim; rlim <= n; rlim++) {
                    cnt1++;
                    if (cnt1 == 1) {
                        if (b >= m[rlim].a) b += m[rlim].a;
                        else break;
                        continue;
                    }
                    r -= (m[rlim].x - m[rlim - 1].x);
                    if (r < 0 || b < m[rlim].a) break;
                    b += m[rlim].a;
                }
                
                r -= (m[rlim].x - m[llim].x);
                if (r < 0 || (b < m[llim].a && b < m[rlim].a) || (b >= m[n].a && rlim == n)) break;
                for (llim; llim >= 1; llim--) {
                    cnt2++;
                    if (cnt2 == 1) {
                        if (b >= m[llim].a) b += m[llim].a;
                        else break;
                        continue;
                    }
                    r -= (m[llim + 1].x - m[llim].x);
                    if (r < 0 || b < m[llim].a) break;
                    b += m[llim].a;
                }
                r -= (m[rlim].x - m[llim].x);
                if (r < 0 || (b < m[llim].a && b < m[rlim].a) || (b >= m[1].a && llim == 1)) break;
            }
            write(b, 0);
        }
        pc('\n');
    }
    // clock_t end = clock();
    // write((double)(end - start) / 1000.0, 0);
    return 0;
}






