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
int n, p, a[N], b[N];
inline int qpow(int a, int b) {
    int r = 1;
    for (; b; (a *= a) %= mod, b >>= 1) if (b & 1) (r *= a) %= mod;
    return r;
}

int ans = 0;

std::unordered_map<u64, int> mp;
inline u64 hs() {
    u64 tp = 0;
    rep(i, 1, n) (tp *= 131) += b[i];
    return tp;
}
int ct[N];
inline void dfs() {
    int val = hs();
    if (mp[val]) return ;
    mp[val] = 1;
    int s = 0;
    rep(i, 1, n) s += b[i];
    ct[s]++;
    (ans += qpow(p, s)) %= mod;
    vi tp(n + 1);
    rep(l, 1, n) {
        rep(r, l, n) {
            rep(k, l, r) {
                rep(ps, l, r) tp[ps] = b[ps];
                rep(ps, l, r) b[ps] = k;
                dfs();
                rep(ps, l, r) b[ps] = tp[ps];
            }
        }
    }
}

inline void solve() {
    mp.clear();
    memset(ct, 0, sizeof(ct));
    // n = rd(), p = rd();
    n = rd(), p = 1;
    // rep(i, 1, n) a[i] = rd(), b[i] = a[i];
    rep(i, 1, n) a[i] = i, b[i] = a[i];
    ans = 0;
    dfs();
    // pt(ans);
    rep(i, 1, n * n) if (ct[i]) std::cerr << i << ':' << ct[i] << ' ';
    std::cerr << '\n';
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