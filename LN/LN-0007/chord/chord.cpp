#include<bits/stdc++.h>
#define FILE "chord"
using namespace std;
using i64 = long long;

namespace FakeWilson {

i64 gcd(i64 a, i64 b) {
    if(!b) return a;
    return gcd(b, a % b);
}

i64 lcm(i64 a, i64 b) {
    return a * b / gcd(a, b);
}

i64 check(i64 a, i64 b, i64 d) {
    i64 t = b % d;
    i64 x = (d - t) % d;
    return lcm(a + x, b + x);
}

void solve() {
    int a, b;
    scanf("%d%d", &a, &b);
    if(a == b) return printf("%d\n", a), void();
    if(a > b) swap(a, b);
    int d = b - a; i64 ans = 1e18;
    for(int i = 1; i * i <= d; i++) {
        if(d % i == 0) {
            ans = min(ans, check(a, b, i));
            ans = min(ans, check(a, b, d / i));
        }
    }
    printf("%lld\n", ans);
}

signed main() {
    int c, T;
    scanf("%d%d", &c, &T);
    while(T--) solve();
    return 0;
}

}

signed main() {
    freopen(FILE".in", "r", stdin);
    freopen(FILE".out", "w", stdout);
    return FakeWilson::main();
}