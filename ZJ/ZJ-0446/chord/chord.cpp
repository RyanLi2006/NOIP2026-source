#include <bits/stdc++.h>
using namespace std;
#define int long long

int CAS, T, a, b;

signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> CAS >> T;
    while (T--) {
        cin >> a >> b;  //a<b
        if (a > b) swap(a, b);
        if (a == b) { cout << a << '\n'; continue; }
        if (a + 1 == b) { cout << a * b << '\n'; continue; }
        int k = b / a;
        if (k >= 2) {
            for (; k >= 2; k--) 
                if ((b - a * k) % (k - 1) == 0) break;
            int x = (b - a * k) / (k - 1);
            cout << b + x << '\n';
        } else {
            int d = b - a;
            int k1 = a / d + 1, k2 = b / d + 1;
            if (a % d == 0) k1--, k2--;
            int ans = k1 * k2 * d / __gcd(k1, k2);
            cout << ans << '\n';
        }
    }
    return 0;
}