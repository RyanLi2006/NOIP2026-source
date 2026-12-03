#include <algorithm>
#include <cstdio>
#include <ios>
#include <iostream>
#include <utility>

#define PROGRAM "chord"

using uint64 = unsigned long long;

static void solve();
static uint64 gcd(uint64 a, uint64 b);
static uint64 lcm(uint64 a, uint64 b);

int main() {
    std::freopen(PROGRAM ".in", "r", stdin);
    std::freopen(PROGRAM ".out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int test_id, tests_cnt;
    std::cin >> test_id >> tests_cnt;
    for (int i = 1; i <= tests_cnt; ++i) {
        solve();
    }

    return 0;
}

static void solve() {
    uint64 a, b;
    std::cin >> a >> b;
    if (a > b) {
        std::swap(a, b);
    }
    if (b % a == 0) {
        std::cout << b << '\n';
    } else if (b - a == 1) {
        std::cout << (a * b) << '\n';
    } else {
        uint64 delta = b - a;
        if (a < delta) {
            uint64 answer = delta;
            for (uint64 num = 1; num * num <= delta; ++num) {
                if (delta % num == 0) {
                    if (num >= a) {
                        answer = std::min(answer, num);
                    }
                    if (delta / num >= a) {
                        answer = std::min(answer, delta / num);
                    }
                }
            }
            uint64 adding = answer - a;
            std::cout << (b + adding) << '\n';
        } else {
            uint64 answer = lcm(a, b);
            for (uint64 num = 1; num * num <= delta; ++num) {
                if (delta % num == 0) {
                    uint64 x = num;
                    uint64 y = delta / num;
                    if (a % x != 0) {
                        uint64 div_x = a / x;
                        uint64 res_x = (div_x + 1) * x;
                        uint64 adding_x = res_x - a;
                        answer = std::min(answer, lcm(a + adding_x, b + adding_x));
                    }
                    if (a % y != 0) {
                        uint64 div_y = a / y;
                        uint64 res_y = (div_y + 1) * y;
                        uint64 adding_y = res_y - a;
                        answer = std::min(answer, lcm(a + adding_y, b + adding_y));
                    }
                }
            }
            std::cout << answer << '\n';
        }
    }
}

static uint64 gcd(uint64 a, uint64 b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

static uint64 lcm(uint64 a, uint64 b) {
    return a / gcd(a, b) * b;
}
