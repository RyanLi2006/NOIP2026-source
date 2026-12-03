#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    long long c, t;
    cin >> c >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;
        long long delta = abs(a - b);
        long long ans = a * b / __gcd(a, b);
        int base = min(a, b);
        int id = 0;
        for (long long i = 1; i * i <= delta; i++) {
            if (delta % i == 0) {
                int add = (base + i - 1) / i * i - base;
                if (min({ans, (a + add) * (b + add) / i}) != ans) {
                    id = i;
                }
                ans = min({ans, (a + add) * (b + add) / i});
                add = (base + (delta / i) - 1) / (delta / i) * (delta / i) - base;
                if (min({ans, (a + add) * (b + add) / (delta / i)}) != ans) {
                    id = delta / i;
                }
                ans = min({ans, (a + add) * (b + add) / (delta / i)});
            }
        }
        cout << ans << endl;
    }
    return 0;
}  