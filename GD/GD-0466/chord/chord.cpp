#include <bits/stdc++.h>

using namespace std;

#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    auto lcm = [&](long long a, long long b) {return a / __gcd(a, b) * b;};
    int cid, tt; cin >> cid >> tt;
    while (tt--) {
        long long a, b; cin >> a >> b;
        if (a > b) swap(a, b);
        long long t = b - a;
        long long ans = lcm(a, b);
        auto upd = [&](long long i) {
            long long p = ((a - 1) / i + 1) * i;
            long long x = p - a;
            long long res = lcm(a + x, b + x);
            ans = min(ans, res);
        };

        for (long long i = 1; i * i <= t; i++) {
            if (t % i) continue;
            upd(i), upd(t / i);
        }
        
        cout << ans << "\n";
    }
    return 0;
}