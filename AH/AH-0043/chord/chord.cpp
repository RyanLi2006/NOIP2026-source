#include <bits/stdc++.h>
using LL = long long;
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int Cid, T, a, b;
    scanf("%d%d", &Cid, &T);
    while (T--) {
        scanf("%d%d", &a, &b);
        if (a == b) printf("%d\n", a);
        else {
            if (a < b) std::swap(a, b);
            int det = a - b;
            LL ans = 1ll * a * b;
            auto deal = [&](int fac) { // want gcd(a+x, b+x) % fac = 0, min x = ?
                LL ta = (a - 1ll + fac) / fac * fac, tb = (b - 1ll + fac) / fac * fac;
                ans = std::min(ans, 1ll * ta * tb / fac);
            };
            for (int i = 1; 1ll * i * i <= det; i++)
                if (det % i == 0)
                    deal(i), deal(det / i);
            printf("%lld\n", ans);
        }
    }
}