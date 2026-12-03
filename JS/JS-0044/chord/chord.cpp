#include <algorithm>
#include <fstream>

using uint = unsigned int;
using ll = long long;
using ull = unsigned long long;

std::ifstream fin("chord.in");
std::ofstream fout("chord.out");

namespace solve {
void solve() {
    ull a, b;
    fin >> a >> b;

    if (a == b) {
        fout << a << "\n";
        return;
    }

    if (a > b) {
        std::swap(a, b);
    }

    ull delta = b - a;

    ull ans = a * b;

    auto check = [&](ull g) -> void {
        ull ga = a % g;
        ull gb = b % g;

        if (ga != gb) {
            return;
        }

        ull dt = (g - ga) % g;
        ull ca = a + dt, cb = b + dt;

        ans = std::min(ca / g * cb, ans);
        return;
    };

    for (size_t i = 1; i * i <= delta; i++) {
        if (delta % i == 0) {
            check(i);
            check(delta / i);
        }
    }

    fout << ans << "\n";
}
} // namespace solve

int main() {
    uint c, t;
    fin >> c >> t;
    while (t--) {
        solve::solve();
    }
    fout << std::flush;
    return 0;
}
/**
 * 开始吧。
 *
 * 辗转相除。
 *
 * gcd 一定是差值的因数。
 *
 * ab / gcd
 *
 * 枚举 gcd 找到最小的 x 即可。
 *
 * 增加的数不会超过差值。
 *
 * 因而最多 *2。
 *
 * 1e9 * 2e9 这样？
 *
 * ull 肯定可以存下。
 */