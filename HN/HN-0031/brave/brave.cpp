#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;
using u32 = unsigned;
using i128 = __int128;
using u128 = unsigned __int128;

#define int i64

#define rep(i, l, r) for (int i = (l), _ = (r); i <= _; i++)
#define per(i, l, r) for (int i = (l), _ = (r); i >= _; i--)

namespace io {
    inline int rd() {
        char c = getchar();
        int s = 0, f = 1;
        while (c < '0' || c > '9') {
            if (c == '-') f = -1;
            c = getchar();
        }
        while (c >= '0' && c <= '9') {
            s = (s << 1) + (s << 3) + (c - '0');
            c = getchar();
        }
        return s * f;
    }
    int cc[91];
    template <class T>
    inline void pt(T x, char c = '\n') {
        if (x < 0) putchar('-'), x *= -1;
        if (!x) putchar('0');
        else {
            int tot = 0;
            while (x) cc[++tot] = x % 10, x /= 10;
            per(i, tot, 1) putchar(cc[i] + '0');
        } 
        putchar(c);
    }
    inline void ptstr(std::string s) {
        for (auto v : s) putchar(v);
    }
}
using io::rd;
using io::pt;
using io::ptstr;

using vi = std::vector<int> ;
using vI = std::vector<i64> ;
using str = std::string;
using pii = std::pair<int, int> ;
using vp = std::vector<std::pair<int, int>> ;

#define all(p) p.begin(), p.end()
#define pb push_back
#define eb emplace_back

constexpr int N = 5e5 + 5, mod = 998244353, inf = (sizeof(int) == 4 ? 1e9 : 1e18);

char x_x;

int C, t;
int n, q, a[N], x[N], sa[N];
int c[N], d[N];

struct st {
    int st[21][N];
    inline void bd(int n, int *a) {
        rep(i, 1, n) st[0][i] = a[i];
        int up = std::__lg(n);
        rep(i, 1, up) {
            rep(j, 1, (n - (1 << i) + 1)) st[i][j] = std::max(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]);
        }
    }
    inline int qry(int l, int r) {
        int d = std::__lg(r - l + 1);
        return std::max(st[d][l], st[d][r - (1 << d) + 1]);
    }
} s1, s2;
int cas = 0;
inline void solve() {
    cas++;
    bool op = 0;
    n = rd(), q = rd();
    rep(i, 1, n) a[i] = rd();
    rep(i, 1, n) x[i] = rd();
    if (op) {
        std::cerr << n << ' ' << q << '\n';
        rep(i, 1, n) std::cerr << a[i] << ' ';
        std::cerr << '\n';
        rep(i, 1, n) std::cerr << x[i] << ' ';
        std::cerr << '\n';
    }
    rep(i, 1, n) sa[i] = sa[i - 1] + a[i];
    rep(i, 1, n) c[i] = a[i] - sa[i - 1], d[i] = a[i] + sa[i];
    // std::cerr << "C\n";
    // rep(i, 1, n) std::cerr << c[i] << ' ';
    // std::cerr << '\n';
    // std::cerr << "D\n";
    // rep(i, 1, n) std::cerr << d[i] << ' ';
    // std::cerr << '\n';
    s1.bd(n, c), s2.bd(n, d);
    while (q--) {
        int b = rd(), y = rd(), r = rd();
        if (op) std::cerr << b << ' ' << y << ' ' << r << '\n';
        int id = std::lower_bound(x + 1, x + n + 1, y) - x;
        if (id > n) {
            pt(b, ' ');
            continue;
        }
        int nw = 0, nl = 0, nr = 0, f = 1;
        if (a[id] > b) {
            if (id == 1 || a[id - 1] > b) {
                pt(b, ' ');
                continue;
            } else {
                r -= x[id] - y;
                if (r >= x[id] - x[id - 1]) r -= x[id] - x[id - 1], nl = nr = nw = id - 1, f = -1;
                else {
                    pt(b, ' ');
                    continue;
                }
            }
        } else {
            if (r >= x[id] - y) r -= x[id] - y, nl = nr = nw = id, f = 1;
            else {
                pt(b, ' ');
                continue;
            }
        }
        int lsl = -1, lsr = -1, fg = 0;
        while ((nl != 1 || nr != n) && r > 0) {
            int nL = nl - 1, nR = nr + 1;
            if (!fg) nL++, nR--;
            // std::cerr << "D: " << nl << ' ' << nr << ' ' << r << ' ' << f << '\n';
            if (f == -1) {
                if (nl == 1) break;
                int L = 1, R = nl, p = -1;
                while (L <= R) {
                    int mid = L + R >> 1;
                    if (s2.qry(mid, nl) <= b + sa[nr] && r >= x[nR] - x[mid]) R = mid - 1, p = mid;
                    else L = mid + 1;
                }
                // std::cerr << "AAA: " << p << ' ' << nl << ' ' << nr << ' ' << b + sa[nr] << ' ' << r << ' ' << x[nr] - x[p] << '\n';
                if (p == -1 && (nl != nr || fg)) break;
                fg = 1;
                if (p == -1) {
                    p = nl;
                    r -= x[nR] - x[p - 1], nl = p;
                    f *= -1;
                    continue;
                }
                if (p == lsl) break;
                r -= x[nR] - x[p - 1], nl = p;
                if (nl == 1) break;
                // std::cerr << f << ' '<< p << ' ' << nl << ' ' << nr << ' ' << r << '\n';
                if (a[p - 1] <= b + sa[nr] - sa[nl - 1]) break;
            } else {
                if (nr == n) break;
                int L = nr, R = n, p = -1;
                while (L <= R) {
                    int mid = L + R >> 1;
                    if (s1.qry(nr, mid) <= b - sa[nl - 1] && r >= x[mid] - x[nL]) L = mid + 1, p = mid;
                    else R = mid - 1;
                }
                if (p == -1 && (nl != nr || fg)) break;
                fg = 1;
                if (p == -1) {
                    p = nr;
                    r -= x[p + 1] - x[nL], nr = p;
                    f *= -1;
                    continue;
                }
                if (p == lsr) break;
                r -= x[p + 1] - x[nL], nr = p;
                if (nr == n) break;
                // std::cerr << f << ' ' << p << ' ' << nl << ' ' << nr << ' ' << r << '\n';
                if (a[p + 1] <= b + sa[nr] - sa[nl - 1]) break;
            }
            lsl = nl, lsr = nr;
            f *= -1;
        }
        // std::cerr << "DB: " << ' ' << nl << ' ' << nr << '\n';
        pt(b + sa[nr] - sa[nl - 1], ' ');
    }
    ptstr("\n");
}
/*
0 1
6 1 
7 23 11 3 19 14 
319311922 319311937 319311953 319311963 319311970 319311986 
9 319311954 59

ans:46

0 1
6 1
30 2 1 1 1 1 
-6 -4 -2 0 2 4 
27 -1 4

ans:29

0 1
6 1
30 2 2 1 8 1 
-6 -4 -2 0 2 4 
4 -1 18
ans:9
*/

char y_y;

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);

    C = rd(), t = rd();
    while (t--) solve();

    // std::cerr << std::abs(&x_x - &y_y) / 1024. / 1024. << '\n';

    return (0 ^ 0);
}