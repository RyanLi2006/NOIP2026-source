#include <algorithm>
#include <numeric>
#include <climits>
#include <cstdio>

const int IH = 39;

int c, t;
unsigned long long a, b;

unsigned long long findMaxLength(unsigned long long x, unsigned long long y) {
    unsigned long long g = std::__gcd(x, y);
    unsigned long long xg = x / g;
    unsigned long long yg = y / g;
    return xg * yg * g;
}

int main(void)
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    scanf("%d %d", &c, &t);

    if (c >= 16 && c <= 18) {
        while (t--) {
            scanf("%lld %lld", &a, &b);
            if (a < b) {
                std::swap(a, b);
            }
            printf("%lld\n", 2 * (a - b));
        }
        return 0;
    }

    while (t--) {
        scanf("%lld %lld", &a, &b);
        if (a < b) {
            std::swap(a, b);
        }
        unsigned long long ab = a - b;
        if (ab == 1) {
            printf("%lld\n", a * b);
        } else if (a == b) {
            printf("%lld\n", a);
        } else {
            unsigned long long mi = LLONG_MAX;
            int ri;
            unsigned long long g1 = std::__gcd(a, b);
            for (int i = 0; i <= ab; i++) {
                unsigned long long fml = findMaxLength(a + i, b + i);
                if (fml < 0) {
                    continue;
                }
                if (fml < mi) {
                    ri = i;
                    mi = fml;
                }
            }
            printf("%lld\n", mi);
        }
    }
}
