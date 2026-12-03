#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

i64 a, b;

void sol() {
    std::cin >> a >> b;
    if (a == b) {
        std::cout << a << "\n";
        return;
    }
    if (a < b) std::swap(a, b);
    i64 d = a - b;
    std::vector<i64> v(0);
    for (i64 i = 1; i <= d / i; i++) {
        if (d % i == 0) {
            v.push_back(i);
            if (i != d / i) v.push_back(d / i);
        }
    }
    i64 ans = LLONG_MAX;
    for (i64 i : v) {
        i64 x = 0;
        if (a % i) x = i - a % i;
        ans = std::min(ans, (a + x) / std::__gcd(a + x, b + x) * (b + x));
    }
    std::cout << ans << "\n";
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int T = 1;
    std::cin >> T >> T;
    while (T--) sol();

    return 0;
}