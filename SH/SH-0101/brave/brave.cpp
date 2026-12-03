#include <bits/stdc++.h>
#define int long long
#define ls(x) (x << 1)
#define rs(x) ((x << 1) | 1)
#define MAXN 500005

using namespace std;

constexpr int MAXM = MAXN * 4;

int p3;
char *p1, *p2, buf[1000000], obuf[1000000];
#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1000000,stdin),p1==p2)?EOF:*p1++)
#define putchar(x) (p3==1000000?fwrite(obuf,1,1000000,stdout),obuf[(p3=1)-1]=x:obuf[p3++]=x)
#define endline() (p3?fwrite(obuf,1,p3,stdout):0)

inline int read() {
    int x = 0, c = getchar();
    int f = (c == '-' ? -1 : 1);
    while (c < '0' || '9' < c) c = getchar(), f *= (c == '-' ? -1 : 1);
    while ('0' <= c && c <= '9') x = x * 10 + c - '0', c = getchar();
    return x * f;
}

int c, t, n, q;
int b, y, r, ld, rd, oldr, oldl, a[MAXN], asum[MAXN], arsum[MAXN], tr[2][MAXM], x[MAXN];

void build(int p, int s, int t) {
    if (s == t) {
        tr[0][p] = a[s] - asum[s - 1];
        tr[1][p] = a[s] - arsum[s + 1];
        return;
    }
    int mid = (s + t) >> 1;
    build(ls(p), s, mid);
    build(rs(p), mid + 1, t);
    tr[0][p] = max(tr[0][ls(p)], tr[0][rs(p)]);
    tr[1][p] = max(tr[1][ls(p)], tr[1][rs(p)]);
}

int query1(int p, int s, int t, int l, int r, int X) {
    if (l > r) return r + 1;
    if (s == t) return tr[0][p] > X ? s : r + 1;
    int mid = (s + t) >> 1, res = r + 1;
    if (l <= mid && tr[0][ls(p)] > X) res = query1(ls(p), s, mid, l, r, X);
    if (res != r + 1) return res;
    if (mid < r && tr[0][rs(p)] > X) res = query1(rs(p), mid + 1, t, l, r, X);
    return res;
}

int query2(int p, int s, int t, int l, int r, int X) {
    if (l > r) return l - 1;
    if (s == t) return tr[1][p] > X ? s : l - 1;
    int mid = (s + t) >> 1, res = l - 1;
    if (mid < r && tr[1][rs(p)] > X) res = query2(rs(p), mid + 1, t, l, r, X);
    if (res != l - 1) return res;
    if (l <= mid && tr[1][ls(p)] > X) res = query2(ls(p), s, mid, l, r, X);
    return res;
}

inline void write(const int &x, char end = ' ') {
    string tmp = to_string(x);
    for (const char &i : tmp) putchar(i);
    putchar(end);
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    c = read(), t = read();
    x[0] = -1000000005;
    while (t --) {
        n = read(), q = read();
        for (int i = 1; i <= n; ++i) a[i] = read(), asum[i] = asum[i - 1] + a[i];
        for (int i = n; i > 0; --i) arsum[i] = arsum[i + 1] + a[i];
        build(1, 1, n);
        for (int i = 1; i <= n; ++i) x[i] = read();
        for (int i = 1; i <= q; ++i) {
            b = read(), y = read(), r = read();
            ld = (rd = upper_bound(x + 1, x + 1 + n, y) - x) - 1;
            r += y - x[ld];
            if (rd == n + 1) {
                //printf("%lld ", b);
                write(b);
                //puts("");
                continue;
            }
            while (true) {
                oldr = rd, oldl = ld;
                //printf("ld:%lld rd:%lld\n", ld, rd);
                rd = query1(1, 1, n, rd, n, b - asum[ld]);
                if (r < x[rd - 1] - x[ld]) {
                    //while (rd > oldr && x[rd - 1] > r + x[ld]) rd --;
                    int lrd = oldr, rrd = rd, ansss = oldr;
                    while (lrd <= rrd) {
                        int miid = (lrd + rrd) >> 1;
                        if (x[miid - 1] > x[ld] + r) {
                            rrd = miid - 1;
                        } else {
                            lrd = miid + 1;
                            ansss = miid;
                        }
                    }
                    rd = ansss;
                    break;
                } else if (r < x[rd] - x[ld]) {
                    break;
                } else {
                    r -= x[rd] - x[ld];
                }
                if (rd == n + 1 || r == 0) break;
                ld = query2(1, 1, n, 1, ld, b - arsum[rd]);
                if (r < x[rd] - x[ld + 1]) {
                    //while (ld < oldl &&  x[ld + 1] < x[rd] - r) ld ++;
                    int lld = ld, rld = oldl, ansss = oldl;
                    while (lld <= rld) {
                        int miid = (lld + rld) >> 1;
                        if (x[miid + 1] < x[rd] - r) {
                            lld = miid + 1;
                        } else {
                            ansss = miid;
                            rld = miid - 1;
                        }
                    }
                    ld = ansss;
                    break;
                } else if (r < x[rd] - x[ld]) {
                    break;
                } else {
                    r -= x[rd] - x[ld];
                }
                if (ld == 0 || r == 0) break;
                if (oldr == rd && oldl == ld) break;
            }
            //printf("ld:%lld rd:%lld\n", ld, rd);
            //printf("%lld ", b + asum[rd - 1] - asum[ld]);
            b += asum[rd - 1] - asum[ld];
            write(b);
            //puts("");
        }
        putchar('\n');
    }
    //cerr << (double) clock() * 1000.0 / (double) CLOCKS_PER_SEC << "ms  " << endl;
    endline();
    return 0;
}
