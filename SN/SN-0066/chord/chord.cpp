#include <bits/stdc++.h>

#define int long long

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    std::cin >> c >> t;
    while (t--) {
        int a, b;
        std::cin >> a >> b;
        if (a == b) {
            std::cout << a << "\n";
            continue;
        }
        if (b > a) {
            std::swap(a, b);
        }
        int d = a - b;
        int ans = -1;
        if (b <= d) {
            int i;
            for (i = b; i * i <= d; i++) {
                if (d % i != 0) {
                    continue;
                }
                ans = i * (d / i + 1);
                break;
            }
            if (ans == -1) {
                for (; i >= 1; i--) {
                    if (d % i != 0 || (d / i) < b) {
                        continue;
                    }
                    ans = (d / i) * (i + 1);
                    break;
                }
            }
        } else {
            int p = (a + a - b - 1) / (a - b);
            int delta = p * (a - b) - a;
            ans = (b + delta) * p;
        }
        std::cout << ans << '\n';
    }
}
