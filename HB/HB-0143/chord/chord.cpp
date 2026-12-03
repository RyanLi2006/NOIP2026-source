# include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while (T--) {
        long long a, b;
        scanf("%lld%lld", &a, &b);
        if (a < b) {
            swap(a, b);
        }
        long long g = __gcd(a, b);
        long long l = (a * b) / g;
        a /= g, b /= g;
        long long d = a - b;
        if (d == 1) {
            printf("%lld\n", a * b * g);
            continue;
        }
        if (d == 0) {
            printf("%lld\n", a * g);
            continue;
        }
        if (a % b == 0) {
            printf("%lld\n", a * g);
            continue;
        }
        if (c < 10 && c != 0) {
            long long ret = 1e18;
            for (int i = 1; i <= max(a, b); i++) {
                if ((a + i) % (b + i) == 0) {
                    ret = (a + i);
                    break;
                }
                ret = min(ret, (a + i) / __gcd(a + i, b + i) * ((b + i)));
            }
            printf("%lld\n", ret);
            continue;
        }
        for (int k = 1; k <= min(1000ll, a); k++) {
            for (int K = k + 1; K <= min(1000ll, a); K++) {
                if (k * a > K * b && __gcd(k, K) == 1 && 1LL * (K * k * d) % (K - k) == 0 && 1LL * (K * k * d) / (K - k) > a && (a * k - K * b) % (K - k) == 0) {
                    l = min(l, 1LL * d * K * k / (K - k));
                }
            }
        }
        printf("%lld\n", l * g);
    }
    return 0;
}