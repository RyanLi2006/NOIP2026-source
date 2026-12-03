#include <iostream>
#include <math.h>
#include <map>
#include <vector>
#include <set>
#include <queue>
#include <algorithm>
#include <numeric>
#include <random>
#include <assert.h>
using i64 = long long;
#define IO(s) assert(freopen(s".in", "r", stdin)); assert(freopen(s".out", "w", stdout))
const int N = 2e5 + 10;

i64 gcd(i64 a, i64 b) {
    if (!b) return a;
    else return gcd(b, a % b);
}

void solve() {
    i64 a, b;
    std::cin >> a >> b;
    i64 d = std::abs(a - b);
    if (d == 0) {
        std::cout << a << '\n';
        return;
    }
    i64 ans = 4e18;
    for (int i = 1; i * i <= d; ++i) {
        {
            i64 dd = i;
            i64 tmp = (a + dd - 1) / dd * dd - a;
            i64 aa = a + tmp;
            i64 bb = b + tmp;
            ans = std::min(ans, aa / gcd(aa, bb) * bb);
        }
        {
            i64 dd = d / i;
            i64 tmp = (a + dd - 1) / dd * dd - a;
            i64 aa = a + tmp;
            i64 bb = b + tmp;
            ans = std::min(ans, aa / gcd(aa, bb) * bb);
        }
    }
    std::cout << ans << '\n';
}

int main() {
    IO("chord");
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    int _ = 1;
    std::cin >> _;
    std::cin >> _;
    // if (_ > 10) return 0;
    while (_--) solve();
    return 0;
}