#include <bits/stdc++.h>
using namespace std;

int c, T;

long long a, b;

long long Gcd(long long x, long long y) {
    if (y == 0) return x;
    return Gcd(y, x % y);
}

long long Lcm(long long x, long long y) {
    return x / Gcd(x, y) * y;
}

long long Calc(long long i) {
    long long x = a + (i - a % i) % i, y = b + (i - b % i) % i;
    return Lcm(x, y);
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> T;

    while (T--) {
        scanf("%lld %lld", &a, &b);
        if (a > b) swap(a, b);
        if ( a == b ) {
            cout << a << endl;
            continue;
        }
        long long t = b - a;
        long long ans = 1e18;
        for (int i = 1; 1ll * i * i <= t; ++i) {
            if (t % i != 0) continue;
            ans = min( ans, min( Calc(i), Calc(t / i) ) );
        }
        cout << ans << endl;
    }
}