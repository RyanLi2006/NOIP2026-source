#include <bits/stdc++.h>
using namespace std;

inline long long gcd (long long a, long long b) {
    if (!b)
        return a;
    return gcd(b, a % b);
}

inline long long lcm (long long a, long long b) {
    return a / gcd(a, b) * b;
}

int C, T;
long long a, b;

int main () {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    cin >> C >> T;
    while (T--) {
        cin >> a >> b;
        long long del = abs(a - b), ans = lcm(a, b);
        if (!del) {
            cout << ans << '\n';
            continue;
        }
        for (long long i = 1ll; i * i <= del; i++) if (!(del % i)) {
            long long j = del / i, x;
            x = i - a % i;
            ans = min(ans, lcm(a + x, b + x));
            x = j - a % j;
            ans = min(ans, lcm(a + x, b + x));
        }
        cout << ans << '\n';
    }
    return 0;
}
