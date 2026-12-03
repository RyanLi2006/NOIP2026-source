#include <bits/stdc++.h>
using namespace std;

long long gcdll(long long a, long long b) {
    while (b) {
        long long t = a % b;
        a = b;
        b = t;
    }
    return a;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;

    while (t--) {
        long long a, b;
        cin >> a >> b;

        long long m = min(a, b);
        long long d = abs(a - b);

        if (d == 0) {
            cout << m << '\n';
            continue;
        }

        long long ans = LLONG_MAX;

        for (long long i = 1; i * i <= d; i++) {
            if (d % i != 0) continue;

            long long g = i;
            long long x = (g - m % g) % g;
            long long h = gcdll(m + x, d);
            ans = min(ans, (m + x) * (m + d + x) / h);

            g = d / i;
            x = (g - m % g) % g;
            h = gcdll(m + x, d);
            ans = min(ans, (m + x) * (m + d + x) / h);
        }

        cout << ans << '\n';
    }

    return 0;
}
