#include <cstdio>
#include <algorithm>
using namespace std;
namespace pnl{
    typedef long long lnt;
    constexpr lnt N = 500100;
    lnt tid, tct, n, m;
    lnt a[N], b[N], c[N], e[N], f[N], g[N], h[N], ans[N], pre[N][19], suf[N][19], f1d[N], f2d[N];
    inline bool cmp(lnt& __x, lnt& __y) {
        return f[__x] < f[__y];
    }

    inline int elf(int __x, lnt __y) {
        for (int i = 18; ~i && pre[__x][0] <= __y; --i) if (__x - (1 << i) >= 1 && pre[__x][i] <= __y) __x -= (1 << i);
        return __x;
    }

    inline int erf(int __x, lnt __y) {
        for (int i = 18; ~i && suf[__x][0] <= __y; --i) if (__x + (1 << i) <= n && suf[__x][i] <= __y) __x += (1 << i);
        return __x;
    }

    inline int _01(int ___) {
        scanf("%lld%lld", &n, &m);
        for (int i = 1; i <= n; ++i) scanf("%lld", &a[i]);
        for (int i = 1; i <= n; ++i) scanf("%lld", &b[i]);
        for (int i = 1; i <= n; ++i) c[i] = c[i - 1] + a[i];
        for (int i = 1; i <= n; ++i) {
            pre[i][0] = a[i] - c[n] + c[i];
            suf[i][0] = a[i] - c[i - 1];
        }

        f1d[0] = -0x3f3f3f3f3f3f3f3f;
        f2d[n + 1] = -0x3f3f3f3f3f3f3f3f;
        for (int i = 1; i <= n; ++i) f1d[i] = max(f1d[i - 1], a[i] - c[n] + c[i]);
        for (int i = n; i >= 1; --i) f2d[i] = max(f2d[i + 1], a[i] - c[i - 1]);
        for (int j = 0; j <= 17; ++j) {
            for (int i = (2 << j); i <= n; ++i) pre[i][j + 1] = max(pre[i][j], pre[i - (1 << j)][j]);
            for (int i = n - (2 << j) + 1; i >= 1; --i) suf[i][j + 1] = max(suf[i][j], suf[i + (1 << j)][j]);
        }

        for (int i = 1; i <= m; ++i) {
            scanf("%lld%lld%lld", &e[i], &f[i], &g[i]);
            ans[i] = e[i];
            h[i] = i;
        }

        sort(h + 1, h + m + 1, cmp);
        for (int i = 1, j = 1; i <= m; ++i) {
            for (; j + 1 <= n && b[j] < f[h[i]]; ++j);
            if (b[j] > f[h[i]]) {
                lnt l = j - 1, r = j, dir = 1, pos = f[h[i]], tim = g[h[i]], l1t = 0, l2t = 0;
                int stp = 0;
                while (e[h[i]] + c[r - 1] - c[l] != l2t) {
                    ++stp;
                    l2t = l1t;
                    l1t = e[h[i]] + c[r - 1] - c[l];
                    if (dir) {
                        if (r > n) break;
                        int flg = 0;
                        if (f2d[r] <= e[h[i]] - c[l]) flg = 1;
                        if (flg) {
                            if (tim < b[r] - pos) break;
                            int lll = r, rrr = n;
                            while (lll < rrr) {
                                int mid = (lll + rrr) >> 1;
                                if (tim >= b[mid + 1] - pos) lll = mid + 1;
                                else rrr = mid;
                            }

                            r = lll + 1;
                            break;
                        }

                        int tmp = erf(r, e[h[i]] - c[l]);
                        if (tim < b[tmp] - pos) flg = 1;
                        if (flg) {
                            if (tim < b[r] - pos) break;
                            int lll = r, rrr = n;
                            while (lll < rrr) {
                                int mid = (lll + rrr) >> 1;
                                if (tim >= b[mid + 1] - pos) lll = mid + 1;
                                else rrr = mid;
                            }

                            r = lll + 1;
                            break;
                        } else {
                            r = tmp;
                            tim -= b[tmp] - pos;
                            pos = b[tmp];
                            dir = 1 - dir;
                        }
                    } else {
                        if (l < 1) break;
                        int flg = 0;
                        if (f1d[l] <= e[h[i]] - c[n] + c[r - 1]) flg = 1;
                        if (flg) {
                            if (tim < pos - b[l]) break;
                            int lll = 1, rrr = l;
                            while (lll < rrr) {
                                int mid = (lll + rrr) >> 1;
                                if (tim >= pos - b[mid]) rrr = mid;
                                else lll = mid + 1;
                            }

                            l = lll - 1;
                            break;
                        }
                        
                        int tmp = elf(l, e[h[i]] - c[n] + c[r - 1]);
                        if (tim < pos - b[tmp]) flg = 1;
                        if (flg) {
                            if (tim < pos - b[l]) break;
                            int lll = 1, rrr = l;
                            while (lll < rrr) {
                                int mid = (lll + rrr) >> 1;
                                if (tim >= pos - b[mid]) rrr = mid;
                                else lll = mid + 1;
                            }

                            l = lll - 1;
                            break;
                        } else {
                            l = tmp;
                            tim -= pos - b[tmp];
                            pos = b[tmp];
                            dir = 1 - dir;
                        }
                    }
                }

                ans[h[i]] = e[h[i]] + c[r - 1] - c[l];
            }
        }

        for (int i = 1; i <= m; ++i) printf("%lld ", ans[i]);
        printf("\n");
        return 0;
    }

    inline int _00() {
        scanf("%lld%lld", &tid, &tct);
        for (int i = 1; i <= tct; ++i) {
            int res = _01(i);
        }

        return 0;
    }
}

int main() {
    // Audaces fortuna iuvat
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    return pnl::_00();
}