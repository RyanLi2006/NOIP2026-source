#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long u64;
typedef signed long long i64;

u64 c, t, a, b;

// by someone learning RISC-V

u64 f1(u64 a0, u64 a1) {
    u64 t0 = a0 % a1;
    u64 t1 = a1 - t0;
    a0 += t1;
    return a0;
}

u64 gcd(u64 a0, u64 a1) {
    return a1 ? gcd(a1, a0 % a1) : a0;
}

void solve() {
    scanf("%llu%llu", &a, &b);
    if (a > b)
        swap(a, b);
    u64 t0 = b - a;
    /*
    u64 t1 = a % t0;
    u64 t2 = t0 - t1;
    u64 t3 = a + t2;
    u64 t4 = b + t2;
    u64 t5 = t3 / t0;
    u64 t6 = t4 * t5;
    fprintf(stderr, "dbg: t{0-6} = %llu %llu %llu %llu %llu %llu %llu\n", t0, t1, t2, t3, t4, t5, t6);
    printf("%llu\n", t6);
    */
    u64 ans = a * b / gcd(a, b);
    for (u64 i = 1; i * i <= t0; i++)
        if (t0 % i == 0) {
            u64 t1 = i;
            u64 t2 = t0 / i;
            u64 t3 = f1(a, t1);
            u64 t4 = f1(b, t1);
            u64 t5 = f1(a, t2);
            u64 t6 = f1(b, t2);
            ans = min(ans, min(t3 / gcd(t3, t4) * t4, t5 / gcd(t5, t6) * t6));
        }
    printf("%llu\n", ans);
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%llu%llu", &c, &t);
    while (t--)
        solve();
}
