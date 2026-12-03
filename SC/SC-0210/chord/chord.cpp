#include <cstdio>
#include <cstring>
#include <climits>
#include <cctype>
#include <cmath>
#include <cstdlib>
#include <algorithm>
#include <vector>
#include <set>
#include <utility>
#include <queue>
#include <iostream>

#define FILENAME "chord"
#define int unsigned long long

int a, b;

int div_ceil(int x, int y) {
    int d = x / y;
    if (y * d == x) return d;
    return d + 1;
}
int testf(int f) {
    int na = div_ceil(a, f) * f;
    int nb = na - a + b;
    return na / f * nb;
}

void solve() {
    std::cin >> a >> b;
    if (a > b) std::swap(a, b);
    if (a == b) {
        std::cout << a;
        return;
    } else if (b - a == 1) {
        std::cout << a * b;
        return;
    }
    int diff = b - a;
    int sq = (int) std::ceil(std::sqrt(diff));
    int ans = a * b;
    for (int f = 1; f <= sq; ++f) {
        if (diff % f == 0) {
            ans = std::min(ans, testf(f));
            ans = std::min(ans, testf(diff / f));
        }
    }
    std::cout << ans;
}

signed main() {
    freopen(FILENAME ".in", "r", stdin);
    freopen(FILENAME ".out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int c, t;
    std::cin >> c >> t;

    while (t--) {
        solve();
        std::cout << '\n';
    }

    std::cout.flush();
    fclose(stdin);
    fclose(stdout);
    return 0;
}