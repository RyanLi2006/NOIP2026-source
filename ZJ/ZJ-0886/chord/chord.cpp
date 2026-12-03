#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c, T;
    cin >> c >> T;
    while (T --) {
        int a, b;
        long long res = LLONG_MAX;
        cin >> a >> b;
        int d = abs(a - b);
        if (a == b) {
            cout << a << '\n';
            continue;
        }
        for (int i = 1; i * i <= d; i ++) {
            if (d % i == 0) {
                int x = (a + i - 1) / i * i - a;
                res = min(res, (long long)(a + x) * (b + x) / i);
                x = (a + d / i - 1) / (d / i) * (d / i) - a;
                res = min(res, (long long)(a + x) * (b + x) / (d / i));
            }
        }
        cout << res << '\n';
    }
}