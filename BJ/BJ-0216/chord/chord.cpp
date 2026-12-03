#include <bits/stdc++.h>
#define int long long 
using namespace std;

int _c, _t;

int gcd(int a, int b) {
    if (!a || !b) return a + b;
    return gcd(b, a % b);
}
int gt(int a, int b, int gc) {
    int xa = (a / gc) + ((a % gc) ? 1 : 0);
    int d = b - a;
    a = xa * gc, b = a + d;
    return a / gcd(a, b) * b;
}

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> _c >> _t;
    while (_t--) {
        int a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == b) {
            cout << a << '\n';
            continue;
        }
        int d = b - a;
        int ans = gt(a, b, 1);
        for (int i = 1; i * i <= d; i++) {
            if (d % i) continue;
            ans = min(ans, gt(a, b, i));
            ans = min(ans, gt(a, b, d / i));
        }
        cout << ans << '\n';
    }
    return 0;
}