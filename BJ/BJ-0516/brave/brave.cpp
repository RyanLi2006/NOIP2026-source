#include <bits/stdc++.h>

using i64 = long long;
auto& IG = std::ignore;

#define BUF_SIZ (1 << 20)
char ibuf[BUF_SIZ], *sip = ibuf, *eip = ibuf, obuf[BUF_SIZ], *eop = obuf, *meop = obuf + BUF_SIZ;
#define get_char() (sip == eip && (eip = (sip = ibuf) + fread(ibuf, 1, BUF_SIZ, stdin), sip == eip) ? EOF : *sip++)
#define put_char(ch) (eop == meop && (fwrite(obuf, 1, BUF_SIZ, stdout), eop = obuf), *eop++ = ch)

void read(i64& x) {
    x = 0;
    i64 f = 1;
    char ch = get_char();
    while (!isdigit(ch)) {
        if (ch == '-') f = -1;
        ch = get_char();
    }
    while (isdigit(ch)) {
        x = x * 10 + ch - '0';
        ch = get_char();
    }
    x *= f;
}

void read(std::string& s) {
    s.clear();
    char ch = get_char();
    while (isspace(ch)) ch = get_char();
    while (!isspace(ch) && ch != EOF) {
        s.push_back(ch);
        ch = get_char();
    }
}

void read(char& ch) {
    ch = get_char();
    while (isspace(ch)) ch = get_char();
}

void print_dfs(i64 x) {
    if (x > 9) print_dfs(x / 10);
    put_char((char) (x % 10 + '0'));
}

void print(i64 x, char end_ch = '\n') {
    if (x < 0) {
        put_char('-');
        x = -x;
    }
    print_dfs(x);
    put_char(end_ch);
}

const i64 MAXN = 5e5 + 10, MAXM = 22, INF = 0x3f3f3f3f3f3f3f3f;
i64 n, q, ar[MAXN], xr[MAXN], mx[MAXN][MAXM], mn[MAXN][MAXM], sum[MAXN];

i64 query_mx(i64 l, i64 r) {
    i64 lg = std::__lg(r - l + 1);
    // std::cerr << "mx" << l << ' ' << r << ' ' << std::max(mx[l][lg], mx[r - (1ll << lg) + 1][lg]) << '\n';
    return std::max(mx[l][lg], mx[r - (1ll << lg) + 1][lg]);
}

i64 query_mn(i64 l, i64 r) {
    i64 lg = std::__lg(r - l + 1);
    return std::min(mn[l][lg], mn[r - (1ll << lg) + 1][lg]);
}

i64 bsr(i64 st, i64 val) {
    i64 l = st + 1, r = n;
    while (l < r) {
        i64 mid = (l + r + 1) >> 1;
        if (query_mn(st + 1, mid) >= val) l = mid;
        else r = mid - 1;
    }
    if (query_mn(st + 1, l) < val) l = st;
    return l;
}

i64 bsl(i64 st, i64 val) {
    i64 l = 1, r = st - 1;
    while (l < r) {
        i64 mid = (l + r) >> 1;
        if (query_mx(mid, st - 1) <= val) r = mid;
        else l = mid + 1;
    }
    if (query_mx(l, st - 1) > val) l = st;
    return l;
}

void solve(void) {
    read(n), read(q);
    for (i64 i = 1; i <= n; ++i) {
        read(ar[i]);
        sum[i] = sum[i - 1] + ar[i];
        mx[i][0] = sum[i] + ar[i];
        mn[i][0] = sum[i - 1] - ar[i];
    }
    for (i64 j = 1; j <= 20; ++j) {
        for (i64 i = 1; i + (1ll << j) - 1 <= n; ++i) {
            mx[i][j] = std::max(mx[i][j - 1], mx[i + (1ll << (j - 1))][j - 1]);
            mn[i][j] = std::min(mn[i][j - 1], mn[i + (1ll << (j - 1))][j - 1]);
        }
    }
    for (i64 i = 1; i <= n; ++i) {
        read(xr[i]);
    }
    xr[0] = -INF;
    xr[n + 1] = INF;
    while (q--) {
        i64 b = 0, p = 0, t = 0;
        read(b), read(p), read(t);
        i64 d = 1, f = 0, l = 0, r = 0, dl = 0;
        l = std::lower_bound(xr + 1, xr + n + 1, p) - xr;
        r = l - 1;
        while (f <= t) {
            // std::cerr << l << ' ' << r << ' ' << d << ' ' << f << ' ' << p << '\n';
            if (d == 1) {
                if (r >= n) {
                    // std::cerr << "break #1\n";
                    break;
                }
                i64 nxt = bsr(r, sum[l - 1] - b);
                if (r == nxt) {
                    f += xr[nxt + 1] - p;
                    p = xr[nxt + 1];
                    if (dl) {
                        // std::cerr << "break #2\n";
                        break;
                    }
                    dl = 1;
                    d ^= 1;
                    continue;
                }
                dl = 0;
                if (f + xr[nxt + 1] - p <= t) {
                    f += xr[nxt + 1] - p;
                    p = xr[nxt + 1];
                    r = nxt;
                }
                else {
                    nxt = std::upper_bound(xr + 1, xr + n + 1, t + p - f) - xr - 1;
                    if (nxt <= r) {
                        // std::cerr << "break #3\n";
                        break;
                    }
                    f += xr[nxt] - p;
                    p = xr[nxt];
                    r = nxt;
                    // std::cerr << "break #4\n";
                    break;
                }
                if (r >= n) {
                    // std::cerr << "break #5\n";
                    break;
                }
            }
            else {
                if (l <= 1) {
                    // std::cerr << "break #6\n";
                    break;
                }
                i64 nxt = bsl(l, sum[r] + b);
                // std::cerr << nxt << ' ' << sum[r] + b << '\n';
                if (l == nxt) {
                    f += p - xr[nxt - 1];
                    p = xr[nxt - 1];
                    if (dl) {
                        // std::cerr << "break #7\n";
                        break;
                    }
                    dl = 1;
                    d ^= 1;
                    continue;
                }
                dl = 0;
                if (f + p - xr[nxt - 1] <= t) {
                    f += p - xr[nxt - 1];
                    p = xr[nxt - 1];
                    l = nxt;
                }
                else {
                    nxt = std::lower_bound(xr + 1, xr + n + 1, f + p - t) - xr;
                    if (nxt >= l) {
                        // std::cerr << "break #8\n";
                        break;
                    }
                    f += p - xr[nxt];
                    p = xr[nxt];
                    l = nxt;
                    // std::cerr << "break #9\n";
                    break;
                }
                if (l <= 1) break;
            }
            d ^= 1;
        }
        print(sum[r] - sum[l - 1] + b, ' ');
    }
    put_char('\n');
}

int main() {
    IG = freopen("brave.in", "r", stdin);
    IG = freopen("brave.out", "w", stdout);

    // std::ios::sync_with_stdio(0);
    // std::cin.tie(0);
    // std::cout.tie(0);

    i64 c = 0, t = 0;
    read(c), read(t);
    while (t--) solve();

    fwrite(obuf, 1, eop - obuf, stdout);

    return 0;
}
