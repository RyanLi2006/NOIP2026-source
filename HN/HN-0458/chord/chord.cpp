#include <bits/stdc++.h>
using namespace std;

typedef long long llong;
int c, t;
llong a, b;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while (t--) {
        scanf("%lld%lld", &a, &b);
        llong ma = abs(a - b), mi = a * b / __gcd(a, b);
        for (llong i = 1; i * i <= ma; i++)
            if (ma % i == 0LL) {
                if (a % i == b % i) {
                    llong x = (i - a % i) % i;
                    mi = min(mi, (a + x) * (b + x) / i);
                }
                int j = ma / i;
                if (a % j == b % j) {
                    llong x = (j - a % j) % j;
                    mi = min(mi, (a + x) * (b + x) / j);
                }
            }
        printf("%lld\n", mi);
    }
    return 0;
}
