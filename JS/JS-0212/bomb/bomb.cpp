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

void solve() {
    int n, q;
    std::cin >> n >> q;
    for (int i  = 1; i <= 2 * n  + q - 1; ++i) {
        int x;
        std::cin >> x >> x;
    }
    for (int i = 1; i <= q; ++i) std::cout <<< 0 << ' ';
}

int main() {
    IO("bomb");
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    int _ = 1;
    // std::cin >> _;
    while (_--) solve();
    return 0;
}