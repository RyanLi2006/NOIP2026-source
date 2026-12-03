#include <bits/stdc++.h>
#ifdef DEBUG
# define debug(...) fprintf(stderr, __VA_ARGS__)
#else
# define debug(...) ((void)0)
#endif
constexpr int N = 500005, K = 18;
using LL = long long;
int a[N], x[N];
LL presum[N], sufsum[N], lst[N][K+1], rst[N][K+1];
inline LL max(LL st[N][K+1], int l, int r) {
    int k = std::__lg(r - l + 1);
    return std::max(st[l][k], st[r - (1<<k) + 1][k]);
}
namespace In {
    char buf[1 << 20], *p1, *p2;
    inline char gc() {
        if (p1 == p2) {
            p2 = (p1=buf) + fread(buf, 1, sizeof buf, stdin);
            if (p1 == p2) return EOF;
        }
        return *p1++;
    }
    template<typename T> inline void in(T &x) {
        char ch = gc();
        while (ch < '-') ch = gc();
        bool neg = false;
        if (ch == '-') neg = true, ch = gc();
        for (x = 0; ch >= '0'; ch = gc())
            x = x * 10 + (ch ^ '0');
        if (neg) x = -x;
    }
} using In::in;
struct Out {
    char buf[1 << 20], *p1;
    const char *p2;
    Out() : p1(buf), p2(buf + sizeof(buf)) {}
    inline void pc(char ch) {
        if (p1 == p2) fwrite(buf, sizeof buf, 1, stdout), p1=buf;
        *p1++ = ch;
    }
    void flush() { fwrite(buf, p1-buf, 1, stdout); }
    template<typename T> inline void operator()(T x) {
        char sta[64]{};
        sta[sta[0] = 1] = x % 10;
        while (x /= 10) sta[++sta[0]] = x % 10;
        while (sta[0]) pc(sta[sta[0]--] | '0');
    }
    ~Out() { flush(); }
} out;
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int Cid, T, n, q;
    in(Cid), in(T);
    for (int tid = 1; tid <= T; tid++) {
        in(n), in(q);
        for (int i = 1; i <= n; i++) in(a[i]);
        for (int i = 1; i <= n; i++) in(x[i]);
        // if (tid == 31) {
        //     debug("%d %d\n", n, q);
        //     for (int i = 1; i <= n; i++) debug("%d%c", a[i], " \n"[i==n]);
        //     for (int i = 1; i <= n; i++) debug("%d%c", x[i], " \n"[i==n]);
        // }
        for (int i = 1; i <= n; i++) presum[i] = presum[i-1] + a[i];
        sufsum[n+1] = 0;
        for (int i = n; i >= 1; i--) sufsum[i] = sufsum[i+1] + a[i];
        for (int i = 1; i <= n; i++) rst[i][0] = a[i] - presum[i-1];
        for (int i = 1; i <= n; i++) lst[i][0] = a[i] - sufsum[i+1];
        for (int k = 1; k <= K; k++)
            for (int i = 1; i + (1<<k) - 1 <= n; i++)
                lst[i][k] = std::max(lst[i][k-1], lst[i + (1<<k-1)][k-1]);
        for (int k = 1; k <= K; k++)
            for (int i = 1; i + (1<<k) - 1 <= n; i++)
                rst[i][k] = std::max(rst[i][k-1], rst[i + (1<<k-1)][k-1]);
        while (q--) {
            LL b; int y; LL t; in(b), in(y), in(t);
            // if (tid == 31) debug("%lld %d %lld\n", b, y, t);
            int L = std::upper_bound(x+1, x+1+n, y) - x-1, R = L+1;
            while (true) {
                int l = R, r = n;
                while (l <= r) {
                    int mid = l + r >> 1;
                    if (max(rst, R, mid) <= b - presum[R-1]) l = mid + 1;
                    else r = mid - 1;
                }
                // if (l == R) {
                //     debug("Reach right Infinite loop, meaningless.\n");
                //     break;
                // }
                if (l != R) {
                    if (x[r] - y >= t) { // cannot reach expectation
                        r = std::upper_bound(x+R, x+1+n, t + y) - x-1;
                        b += presum[r] - presum[R-1];
                        debug("not enough time going right, only supporting %d -> %d\n", R, r);
                        break;
                    }
                    b += presum[r] - presum[R-1];
                }
                if (l == n+1 || 2ll * (x[l] - y) >= t) {
                    debug("Breaking at expending right, not enough time back.\n");
                    break;
                }
                t -= 2ll * (x[l] - y);
                R = l;
                
                l = 1, r = L;
                while (l <= r) {
                    int mid = l + r >> 1;
                    if (max(lst, mid, L) <= b - sufsum[L+1]) r = mid - 1;
                    else l = mid + 1;
                }
                if (r == L) {
                    debug("Reach left Infinite loop, meaningless.\n");
                    break;
                }
                if (y - x[l] >= t) { // same
                    l = std::lower_bound(x+1, x+L+1, y - t) - x;
                    b += sufsum[l] - sufsum[L+1];
                    debug("not enough time going left, only supporting %d -> %d\n", L, l);
                    break;
                }
                b += sufsum[l] - sufsum[L+1];
                if (r == 0 || 2ll * (y - x[r]) >= t) {
                    debug("Breaking at expending left, not enough time back.\n");
                    break;
                }
                t -= 2ll * (y - x[r]);
                L = r;
                debug("expended to [%d, %d], with %lld time left\n", L, R, t);
            }
            out(b), out.pc(' ');
        }
        out.pc('\n');
    }
}