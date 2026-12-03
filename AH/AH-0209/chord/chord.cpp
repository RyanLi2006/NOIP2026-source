#include <iostream>
#include <experimental/numeric>
#include <limits>

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    constexpr long INF = std::numeric_limits<long>::max();
    std::cin.tie(0)->sync_with_stdio(false);
    int c, t;
    std::cin >> c >> t;
    while (t--) {
        long a, b;
        std::cin >> a >> b;
        // 如果 a = b, 答案为 a
        if (a == b) {
            std::cout << a << '\n';
            continue;
        }
        // 使 a <= b
        if (a > b)
            std::swap(a, b);
        // long lcm = std::experimental::lcm(a, b);
        // 如果 b 为 a 倍数, 答案为 b
        if (b % a == 0) {
            std::cout << b << '\n';
            continue;
        }
        // 特殊性质 A: 如果 |a - b| = 1, 答案为 a * b
        if (std::abs(a - b) == 1) {
            std::cout << a * b << '\n';
            continue;
        }
        // 测试点 1 ~ 9: 从 0 到 b 枚举 x, 计算最小 lcm
        if (c >= 1 && c <= 9) {
            long min_lcm = INF;
            for (long x = 0; x <= b; x++) {
                long cur_lcm = std::experimental::lcm(a + x, b + x);
                min_lcm = std::min(min_lcm, cur_lcm);
            }
            std::cout << min_lcm << '\n';
            continue;
        }
        // 特殊性质 C: |a - b| 为质数
        if (c >= 16 && c <= 20) {
            // 如果 a, b 为偶数且 b - a = 2: 答案为 lcm(a, b)
            if (b - a == 2 && a % 2 == 0) {
                std::cout << std::experimental::lcm(a, b) << '\n';
                continue;
            }
            // 答案为 b - a 可整除 b 时, a 和 b 的 lcm
            long x = (b - a) - (b % (b - a));
            std::cout << std::experimental::lcm(a + x, b + x) << '\n';
            continue;
        }
        // 测试点 10 ~ 15: 枚举 x 没有必要超过 b - a
        // if (c >= 10 && c <= 15) {
        long min_lcm = INF;
        for (long x = 0; x <= b - a; x++) {
            long cur_lcm = std::experimental::lcm(a + x, b + x);
            min_lcm = std::min(min_lcm, cur_lcm);
        }
        std::cout << min_lcm << '\n';
            // continue;
        // }
    }
}