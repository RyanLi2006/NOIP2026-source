#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    cin >> c >> t;

    if (1 <= c && c <= 15) {
        while (t--) {
            long long ans = 1e18, a, b;
            cin >> a >> b;
            if (a > b) {
                swap(a, b);
            }
            for (long long i = 0; i <= b - a; ++i) {
                ans = min(ans, (a + i) * (b + i) / gcd(a + i, b + i));
            }
            cout << ans << '\n';
        }
        return 0;
    }

    while (t--) {
        long long a, b, ab;
        cin >> a >> b;
        if (a > b) {
            swap(a, b);
        }
        ab = b - a;
        if (a == b) {
            cout << a << '\n';

        } else if (a == 1) {
            cout << b << '\n';

        } else if (b % a == 0) {
            cout << b << '\n';

        } else if (ab == 1) {
            cout << a * b << '\n';

        } else if (a > ab) {
            cout << a * b / gcd(a, b) << '\n';

        } else {
            // long long x = ab;
            // long long y = (b + ab - b % ab);
            // cout << x << ' ' << y << ' ' << ab << '\n';
            // if (gcd(gcd(x, y), ab) > a) {
            //     cout << (b + ab - b % ab) - gcd(gcd(x, y), ab) << '\n';
            // } else {
                cout << (b + ab - b % ab) << '\n';
            // }
        }
    }
    return 0;
}