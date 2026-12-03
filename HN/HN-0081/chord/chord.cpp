#include <bits/stdc++.h>

using i64 = long long;

std::vector<int> getFactors(int x) {
    std::vector<int> factors;
    for (int i = 1; i * i <= x; i++) {
        if (x % i == 0) {
            factors.push_back(i);
            if (i * i != x) {
                factors.push_back(x / i);
            }
        }
    }
    return factors;
}

void solve() {
    int a, b;
    std::cin >> a >> b;
    if (a == b) {
        std::cout << a << '\n';
        return;
    }

    std::vector<int> factors = getFactors(abs(a - b));
    i64 ans = 8e18;
    for (int d : factors) {
        i64 x = (d - i64(a) % d) % d;
        i64 ta = a + x, tb = b + x;
        ans = std::min(ans, ta / std::__gcd(ta, tb) * tb);
    }
    std::cout << ans << '\n';
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, T;
    std::cin >> c >> T;
    while (T--) {
        solve();
    }
    return 0;
}