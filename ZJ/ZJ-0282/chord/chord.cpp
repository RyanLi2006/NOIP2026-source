#include <bits/stdc++.h>

#define int long long

int mygcd(int a, int b) {
    return b == 0 ? a : mygcd(b, a % b);
}

int solve(int a, int b) {
    if (a == b)
        return a;

    if (a < b)
        std::swap(a, b);

    int d = a - b;

    int ans = a / mygcd(a, b) * b;

    for (int i = 1; i * i <= d; ++i) {
        if (d % i == 0) {
            int m = i;

            int x = m - b % m;
            ans = std::min(ans, (a + x) / mygcd(a + x, b + x) * (b + x));

            m = d / i;
            x = m - b % m;
            ans = std::min(ans, (a + x) / mygcd(a + x, b + x) * (b + x));
        }
    }

    return ans;
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(0);

    int c, t;
    std::cin >> c >> t;

    while (t--) {
        int a, b;
        std::cin >> a >> b;

        std::cout << solve(a, b) << '\n';
    }

    return 0;
}