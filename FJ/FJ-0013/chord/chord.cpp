#include <bits/stdc++.h>
using namespace std;

inline long long read(void) {
    long long x = 0, f = 1; char c = getchar();
    while (c > '9' || c < '0') {
        if (c == '-') f = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9') x = (x << 1) + (x << 3) + c - 48, c = getchar();
    return x * f;
}

long long c, T;

int main(void) {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    c = read(), T = read();
    while (T--) {
        long long a = read(), b = read(), ans = 1000000000000000000;
        if (a == b) {
            printf("%lld\n", a);
            continue;
        }
        if (a < b) swap(a, b);
        long long c = a - b;
        for (int i = 1; i * i <= c; i++) {
            if (c % i == 0) {
                long long x;
                if (b % i == 0) x = 0;
                else x = i - b % i;
                ans = min(ans, (a + x) / __gcd(a + x, b + x) * (b + x));
                if (b % (c / i) == 0) x = 0;
                else x = c / i - b % (c / i);
                ans = min(ans, (a + x) / __gcd(a + x, b + x) * (b + x));
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}
// good bye OI