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

constexpr int N = 4e5 + 5, mod = 998244353, inf = (sizeof(int) == 4 ? 1e9 : 1e18);
/*
query min(lcm(a+x,b+x))
*/
int c, t;

inline void solve() {
    int a = rd(), b = rd();
    //brute
    if (a < b) std::swap(a, b);
    int ans = 4e18, id = -1;
    rep(i, 0, a - b) {
        int val = (a + i) / std::__gcd(a + i, b + i) * (b + i);
        if (ans > val) ans = val, id = i;
        // ans = std::min(ans, val);
    }
    pt(ans);
    std::cerr << a << ' ' << b << ' ' << id << '\n';
}

signed main() {
    // freopen("chord1.in", "r", stdin);
    // freopen("chord.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr), std::cout.tie(nullptr);

    c = rd(), t = rd();
    while (t--) solve();

    return (0 ^ 0);
}
//飞断一线执念 手持灵犀一点
//恰如初见与你携手并肩 下一个明天