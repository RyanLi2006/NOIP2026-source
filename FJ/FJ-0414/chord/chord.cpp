#include <bits/stdc++.h>

using namespace std;

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int T; scanf("%*d%d", &T);
    while (T--) {
        int a, b; scanf("%d%d", &a, &b);
        long long res = 1ll * a * b / __gcd(a, b);
        vector<int> D;
        for (int i = 1; i * i <= abs(b - a); i++) {
            if ((b - a) % i == 0) D.push_back(i), D.push_back(abs(b - a) / i);
        }
        for (auto x : D) {
            int d = x - a % x;
            res = min(res, 1ll * (a + d) * (b + d) / x);
        }
        printf("%lld\n", res);
    }
    return 0;
}

// last competition in my competitive programming life, just enjoy it!