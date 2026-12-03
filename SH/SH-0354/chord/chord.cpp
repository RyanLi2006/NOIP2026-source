#include <bits/stdc++.h>
using namespace std;

long long LCM(long long A, long long B) {
    return A * B / __gcd(A, B);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;
        if (a < b) swap(a, b);
        if (a == b || b == 1) {
            cout << a << '\n';
            continue;
        }
        if (a - b == 1) {
            cout << a * b << '\n';
            continue;
        }

        // a > b
        long long d = a - b;
        if (d < a) {
            if (a % d != 0) {
                int add = d - a % d;
                a += add;
                b += add;
            }

            cout << LCM(a, b) << '\n';
        }
        else {
            long long minLcm = LCM(a, b);
            long long ca = a, cb = b;
            while (ca <= minLcm) {
                long long curLcm = LCM(ca, cb);
                if (curLcm < minLcm) {
                    minLcm = min(curLcm, minLcm);
                }

                ca++, cb++;
            }

            cout << minLcm << '\n';
        }
    }
    
    return 0;
}
