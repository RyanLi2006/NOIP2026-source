#include <bits/stdc++.h>
#define lt long long
using namespace std;

inline lt read() {
    lt x = 0;
    char ch = getchar();
    while (ch < '0' || '9' < ch) ch = getchar();
    while ('0' <= ch && ch <= '9') {
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x;
}

inline lt tgcd(lt a, lt b) {
    if (b == 0) return a;
    return tgcd(b, a % b);
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    lt c = read(), t = read();
    while (t--) {
        lt a = read(), b = read();
        if (a > b) swap(a, b);
        lt cg = b - a;
        if (b % a == 0) {
            printf("%lld\n", b);
            continue;
        }
        lt k = (b - a) / a;
        lt gab = tgcd(a, b);
        if (k >= 1) {
            a /= gab, b /= gab;
            lt c = b - a;
            lt r = c % a;
            lt pa = (c - r) / a;
            if (r % pa == 0) {
                lt e = r / pa;
                a += e, b += e;
            }
            else {
                lt e = c - a;
                a += e, b += e;
            }
            a *= gab, b *= gab;
        }
        else {
            if (a % (b - a) == 0) {
                printf("%lld\n", a * b / gab);
                continue;
            }
            lt m = a / (b - a);
            lt c = (b - a) * (m + 1);
            lt d = c - a;
            a += d, b += d;
            gab = tgcd(a, b);
            printf("%lld\n", a * b / gab);
            continue;
        }
        printf("%lld\n", b);
    }
    return 0;
}
