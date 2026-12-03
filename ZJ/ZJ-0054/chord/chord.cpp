#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int c, T, a, b;

int up(int x, int y) {
    if (x % y) return x + y - x % y;
    else return x;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> T;
    while (T--) {
        cin >> a >> b;
        if (a == b) {
            cout << b << '\n';
            continue;
        }
        if (a > b) swap(a, b);
        int d = b - a;
        ll ans = 0x3f4f5f6f3f4f5f6f;
        for (int i = 1; i * i <= d; i++) {
            if (d % i == 0) {
                int ax = up(a, i), bx = up(b, i);
                ans = min<ll>(ans, 1ll * ax * bx / i);
                int j = d / i;
                ax = up(a, j), bx = up(b, j);
                ans = min<ll>(ans, 1ll * ax * bx / j);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}