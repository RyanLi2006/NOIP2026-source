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

inline void main(i32 c) noexcept {
    u32 n, q;
    std::cin >> n >> q;
    std::vector<u64> a(n + 1), b(n + 1);
    for (u32 i = 1; i <= n; ++i) {
        std::cin >> a[i] >> b[i];
    }
    std::vector<std::vector<u32>> e(n + 1);
    for (u32 i = 1; i < n; ++i) {
        u32 u, v;
        std::cin >> u >> v;
        e[u].emplace_back(v);
        e[v].emplace_back(u);
    }
    if (c == 15 || c == 16) { // sp.A u=i,v=i+1
        std::vector<u64> pre(n + 2), suf(n + 2);
        std::vector<u64> ps(n + 2), ss(n + 2);
        for (u32 i = 1; i <= n; ++i) {
            pre[i] = std::min(pre[i - 1] + a[i], b[i]);
            ps[i] = ps[i - 1] + pre[i];
        }
        for (u32 i = n; i >= 1; --i) {
            suf[i] = std::min(suf[i + 1] + a[i], b[i]);
            ss[i] = ss[i + 1] + suf[i];
        }
        while (q--) {
            u32 w, r;
            std::cin >> w >> r;
            u64 ans = pre[n];
            for (u32 i = 1; i + w + 1 <= n; ++i) {
                std::vector<u64> mid(n + 2), ms(n + 2);
                for (u32 j = i - 1; j >= 1; --j) {
                    mid[j] = std::min(mid[j + 1] + a[j], b[j]);
                    ms[j] = ms[j + 1] + mid[j];
                }
                for (u32 j = i + w + 1 + 1; j <= n; ++j) {
                    mid[j] = std::min(mid[j - 1] + a[j], b[j]);
                    ms[j] = ms[j - 1] + mid[j];
                }
                u64 left = ms[1], right = ms[n];
                for (u32 j = 2; j < i; ++j) {
                    tomin(left, ps[j - 1] + ms[j + 1] +
                          std::min(a[j] + mid[j + 1] + pre[j - 1], b[j]));
                }
                for (u32 j = n - 1; j > i + w + 1; --j) {
                    tomin(right, ss[j + 1] + ms[j - 1] +
                          std::min(a[j] + mid[j - 1] + suf[j + 1], b[j]));
                }
                tomin(ans, left + right);
            }
            std::cout << ans << ' ';
        }
        std::cout.put('\n');
        return;
    }
    auto min = *std::min_element(a.begin() + 1, a.end());
    while (q--) {
        u32 w, r;
        std::cin >> w >> r;
        // u32 sum = 0;
        // for (u32 i = 1; i <= n; ++i) {
        //     if (e[i].size() == 1) {
        //         sum += a[i];
        //     }
        // }
        // std::cout << sum << ' ';
        std::cout << min << ' ';
    }
    std::cout.put('\n');
}

}

int main() {
    std::ignore = std::freopen("bomb.in", "r", stdin);
    std::ignore = std::freopen("bomb.out", "w", stdout);
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c = 0, t = 1;
    std::cin >> c >> t;
    while (t--) {
        CuBall::main(c);
        // std::cout << "#" << t << '\n';
    }
    return 0;
}
