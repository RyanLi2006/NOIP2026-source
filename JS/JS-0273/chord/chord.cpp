#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(false);
    int c, t;
    cin >> c >> t;
    while (t--) {
        ll a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        ll z = b - a;
        ll ans = a / __gcd(a, b) * b;
        if (__gcd(a, b) == z || z == 0) {
            cout << ans << "\n";
            continue;
        }
        ll maxx = (a / z) * z + z;
//        if (16 <= c && c <= 18) { //C jidegai
//            cout << min(ans, maxx / z * (maxx + z)) << "\n";
//            continue;
//        }
        ans = min(ans, maxx / z * (maxx + z));
        if (maxx - a >= 1000000) maxx = a + 1000000;
        for (int i = 1; a + i <= maxx; i++) {
            ll q = __gcd(a + i, b + i);
            ll k = (a + i) / q * (b + i);
            ans = min(ans, k);
            if (q == z || k * q >= ans * z) {
                break;
            }
        }
        cout << ans << "\n";
    }


    return 0;
}
