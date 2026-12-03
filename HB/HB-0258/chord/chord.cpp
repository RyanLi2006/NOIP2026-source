#include <bits/stdc++.h>

using namespace std;

using i64 = long long;


i64 gcd(i64 x, i64 y) {
    return !y ? x : gcd(y, x % y);
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--) {
        i64 a, b;
        cin >> a >> b;
        if (a == b) {
            cout << a << endl;
        } else {
            if (a > b) {
                swap(a, b);
            }
            i64 res = 1LL << 62, c = b - a;
            for (i64 p = 1; p * p <= c; ++p) {
                if (!(c % p)) {
                    i64 val, x, y;

                    val = p;
                    x = (a + val - 1) / val, y = (b + val - 1) / val;
                    res = min(res, x * y / gcd(x, y) * val);

                    val = c / p;
                    x = (a + val - 1) / val, y = (b + val - 1) / val;
                    res = min(res, x * y / gcd(x, y) * val);
                }
            }
            cout << res << endl;
            // cout << ((a + c - 1) / c) * ((b + c - 1) / c) * c << endl;
        }
    }
    return 0;
}