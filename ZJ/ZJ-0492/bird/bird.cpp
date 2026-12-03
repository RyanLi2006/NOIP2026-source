#include <bits/stdc++.h>

namespace CuBall {

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using isize = std::intptr_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using usize = std::size_t;

template <typename T> inline void tomax(T &a, const T &b) noexcept {
    if (a < b) {
        a = b;
    }
}

template <typename T> inline void tomax(T &a, const T &&b) noexcept {
    if (a < b) {
        a = b;
    }
}

template <typename T> inline void tomin(T &a, const T &b) noexcept {
    if (b < a) {
        a = b;
    }
}

template <typename T> inline void tomin(T &a, const T &&b) noexcept {
    if (b < a) {
        a = b;
    }
}

template <typename T> inline T abs(const T &x) noexcept { return x < 0 ? -x : x; }
template <typename T> inline T abs(const T &&x) noexcept { return x < 0 ? -x : x; }

template <typename T> inline T pow(T a, u64 p, const u64 mod) noexcept {
    T res = 1;
    while (p) {
        if (p & 1) {
            res = res * a % mod;
        }
        a = a * a % mod;
        p >>= 1;
    }
    return res;
}

bool check(const std::vector<u32> &p, u32 n) {
    std::vector<u32> lpos(n + 1), rpos(n + 1);
    for (u32 i = 1; i <= n; ++i) {
        lpos[i] = rpos[i] = i;
    }
    for (u32 i = 1; i <= n; ++i) {
        tomax(rpos[p[i]], i);
        tomin(lpos[p[i]], i);
    }
    for (u32 i = 1; i < n; ++i) {
        for (u32 j = i + 1; j <= n; ++j) {
            if (rpos[i] > lpos[j]) {
                return false;
            }
        }
    }
    return true;
}

constexpr u64 MOD = 1e9 + 7;

u32 n, p;
std::vector<u64> a(n + 1);
std::vector<u32> cur;
u64 ans;
u64 sum;

void dfs(u32 i) {
    if (i == n) {
        ans += check(cur, n) * sum;
        return;
    }
    for (u32 j = 0; j < n; ++j) {
    }
}

inline void main() noexcept {
    cur.clear();
    ans = 0;
    sum = 0;
    std::cin >> n >> p;
    cur.resize(n + 1);
    for (u32 i = 1; i <= n; ++i) {
        std::cin >> a[i];
    }
    std::cout << ans << '\n';
}

}

int main() {
    std::ignore = std::freopen("bird.in", "r", stdin);
    std::ignore = std::freopen("bird.out", "w", stdout);
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c = 0, t = 1;
    std::cin >> c >> t;
    while (t--) {
        CuBall::main();
        // std::cout << "#" << t << '\n';
    }
    return 0;
}
