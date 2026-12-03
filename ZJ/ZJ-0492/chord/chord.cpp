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

template <typename Int> inline Int gcd(Int a, Int b) noexcept {
    if (!a) {
        return b;
    }
    if (a < b) {
        b %= a;
    }
    while (b) {
        a %= b;
        if (!a) {
            return b;
        }
        b %= a;
    }
    return a;
}

template <typename Int> inline Int lcm(Int a, Int b) noexcept {
    return a / gcd(a, b) * b;
}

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

inline void main() noexcept {
    u32 a, b;
    std::cin >> a >> b;
    if (a == b) {
        std::cout << a << '\n';
        return;
    }
    if (b < a) {
        std::swap(a, b);
    }
    u32 d = b - a;
    // gcd(a + x, b + x) = gcd(a + x, d) = gcd(a % d + x, d) <= d
    // lcm(a + x, b + x) = (a + x) * (b + x) / gcd(a + x, d)
    if (d == 1) {
        std::cout << static_cast<u64>(a) * b << '\n';
        return;
    }
    // if (d == a) {
    //     std::cout << lcm<u64>(a, b) << '\n';
    //     return;
    // }
    u64 ans = lcm<u64>(a, b);
    // u64 x = d - a % d;
    // tomin(ans, lcm(a + x, b + x));
    // if (a < d) {
    //     u32 x = d - a;
    //     tomin(ans, lcm<u64>(a + x, b + x));
    // }
    // bool is_prime = true;
    std::vector<u32> factor(1, 1), rf(1, d);
    for (u32 i = 2; i * i <= d; ++i) {
        if (d % i == 0) {
            // is_prime = false;
            // break;
            factor.emplace_back(i);
            rf.emplace_back(d / i);
        }
    }
    // // if (is_prime) {
    // if (factor.empty()) {
    //     std::cout << ans << '\n';
    //     return;
    // }
    if (rf.back() == factor.back()) {
        rf.pop_back();
    }
    while (!factor.empty()) {
        rf.emplace_back(factor.back());
        factor.pop_back();
    }
    for (u32 g : rf) {
        u64 x = g - a % g;
        if (x == g) {
            continue;
        }
        // tomin(ans, lcm(a + x, b + x));
        tomin(ans, (a + x) / g * (b + x));
    }
    // for (u32 x = 1; x < d; ++x) {
    //     tomin(ans, (a + x) / gcd<u64>(a + x, d) * (a + x + d));
    //     if ((a + x) % d == 0) {
    //         break;
    //     }
    // }
    std::cout << ans << '\n';
}

}

int main() {
    std::ignore = std::freopen("chord.in", "r", stdin);
    std::ignore = std::freopen("chord.out", "w", stdout);
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c, t;
    std::cin >> c >> t;
    while (t--) {
        CuBall::main();
    }
    return 0;
}
