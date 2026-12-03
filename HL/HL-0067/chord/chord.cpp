#include <bits/stdc++.h>
using namespace std;

long long gcd(long long x, long long y) {
    while (y) {
        x %= y;
        swap(x, y);
    }
    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    if (!(cin >> c >> t)) return 0;

    while (t--) {
        long long a, b;
        cin >> a >> b;

        if (a == b) {
            cout << a << '\n';
            continue;
        }

        long long d = llabs(a - b);
        vector<long long> divs;

        for (long long i = 1; i * i <= d; i++) {
            if (d % i == 0) {
                divs.push_back(i);
                if (i != d / i) divs.push_back(d / i);
            }
        }

        long long ans = -1;

        for (long long i = 0; i < (long long)divs.size(); i++) {
            long long g = divs[i];
            long long x = ((-a) % g + g) % g;
            long long A = a + x;
            long long B = b + x;
            long long G = gcd(A, B);

            long long cur = A / G * B;
            if (ans == -1 || cur < ans) ans = cur;
        }

        cout << ans << '\n';
    }

    return 0;
}