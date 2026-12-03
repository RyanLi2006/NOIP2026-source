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

constexpr int N = 5000 + 5, mod = 1e9 + 7, inf = (sizeof(int) == 4 ? 1e9 : 1e18);

int c, t;
int n, p, a[N], f[N][N];
inline int qpow(int a, int b) {
    int r = 1;
    for (; b; (a *= a) %= mod, b >>= 1) if (b & 1) (r *= a) %= mod;
    return r;
}
inline void solve() {
    n = rd(), p = rd();
    rep(i, 1, n) a[i] = rd();
    rep(i, 1, n) rep(j, 0, n) f[i][j] = 0;
    f[0][0] = 1;
    rep(i, 1, n) {
        int s = 0;
        rep(j, 0, n) (s += f[i - 1][j]) %= mod;
        (f[i][a[i]] += s * qpow(p, a[i]) % mod) %= mod;
        // (f[i][a[i]] += f[i - 1] * qpow(p, a[i]) % mod) %= mod;
        rep(j, 1, n) {
            if (j == a[i]) continue;
            rep(l, 1, std::min(i, j)) {
                rep(r, std::max(i, j), n) {
                    rep(k, 0, n) {
                        if (k != j) (f[r][j] += f[l - 1][k] * qpow(p, j * (r - l + 1)) % mod) %= mod;
                    }
                }
            }
        }
    }
    int ans = 0;
    rep(i, 0, n) (ans += f[n][i]) %= mod;
    // rep(i, 1, n) {
    //     rep(j, 0, n) std::cerr << i << ' ' << j << ':' << f[i][j] << '\n';
    // }
    pt(ans);
}
/*
0 1
3 1
2 1 0
*/

signed main() {
    // freopen("bird.in", "r", stdin);
    // freopen("bird.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);

    c = rd(), t = rd();
    while (t--) solve();

    return (0 ^ 0);
}
//飞过千年的牵念 千人换千面
//只争朝夕 不等闲 岁岁常相见
//飞断一线执念 手持灵犀一点
//恰如初见与你携手并肩 下一个明天