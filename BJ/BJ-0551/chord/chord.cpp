#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t;

void solve() {
    int a, b;
    cin >> a >> b;
    if (a > b) {
        swap(a, b);
    }
    if (b - a == 0) {
        cout << a << endl;
        return ;
    }
    if (b - a == 1) {
        cout << a * b << endl;
        return ;
    }
    int D = b - a, t = 0;
    int sq = sqrt(D);
    if (D < a) {
        int x = D * ceil(1.0 * a / D) - a;
        cout << (a + x) * (b + x) / __gcd(a + x, b + x) << endl;
        return ;
    }
    for (int i = 1; i * i <= D; i++) {
        if (a <= sq && D % i == 0 && i >= a) {
            // i * (D / i)
            cout << b + i - a << endl;
            return ;
        }
        if (D % i == 0 && (D / i) >= a) {
            t = i;
        }
    }
    if (!t) {
        cout << a * b << endl;
        return ;
    }
    cout << b + (D / t) - a << endl;
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        solve();
    }
    return 0;
}
