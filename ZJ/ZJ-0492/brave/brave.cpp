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

template <typename T> inline T abs(const T &x) noexcept { return x < 0 ? -x : x; }
template <typename T> inline T abs(const T &&x) noexcept { return x < 0 ? -x : x; }

inline void main() noexcept {
    u32 n, q;
    std::cin >> n >> q;
    std::vector<u64> a(n);
    std::vector<i32> x(n);
    for (auto &i : a) {
        std::cin >> i;
    }
    for (auto &i : x) {
        std::cin >> i;
    }
    std::vector<u64> max(n);
    max[n - 1] = a[n - 1];
    for (u32 i = n - 2; ~i; --i) {
        max[i] = std::max(max[i - 1], a[i]);
    }
    std::vector<u64> sum(n + 1);
    for (u32 i = 0; i < n; ++i) {
        sum[i + 1] = sum[i] + a[i];
    }
    while (q--) {
        u64 b;
        i32 y;
        i64 r;
        std::cin >> b >> y >> r;
        usize cur = std::lower_bound(x.begin(), x.end(), y) - x.begin();
        usize left = cur - 1;
        usize right = cur;
        if (right == n) {
            std::cout << b << ' ';
            continue;
        }
        bool rev = false;
        u64 target = 0;
        if (!~left) {
            target = -1;
        } else {
            target = a[left];
        }
        while (r) {
            i64 d = abs(x[cur] - y);
            if (r < d) {
                break;
            }
            r -= d;
            y = x[cur];
            if (b < a[cur]) { // defeat, turn around
                if (b < target) { // the opposite is stronger than you
                    break;
                }
                target = a[cur];
                rev = !rev;
            } else { // victory, proceed
                b += a[cur];
                if ((rev && !left) || (!rev && right == n - 1)) {
                    break;
                } else if (rev) {
                    --left;
                } else {
                    ++right;
                }
            }
            cur = rev ? left : right;
        }
        std::cout << b << ' ';
    }
    std::cout.put('\n');
}

}

int main() {
    std::ignore = std::freopen("brave.in", "r", stdin);
    std::ignore = std::freopen("brave.out", "w", stdout);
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
