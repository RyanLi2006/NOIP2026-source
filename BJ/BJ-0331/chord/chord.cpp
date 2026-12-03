#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, T;
ll a, b;
inline ll Gcd(ll a, ll b) {
    if (b == 0)  return a;
    return Gcd(b, a % b);
}
inline ll min_time(ll a, ll b) {
    return a * b / Gcd(a, b);
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> T;
    while (T--) {
        cin >> a >> b;
        if (a < b)  swap(a, b);
        if (a == b) {
            cout << a << endl;
        } else if (a % b == 0) {
            cout << a << endl;
        } else if (a >= b * 2) {
            ll tims = a / b;
            ll x = 0;
            while (1) {
                if ((a - tims * b) % (tims - 1) == 0) {
                    x = (a - tims * b) / (tims - 1);
                    break;
                } else {
                    tims--;
                }
            }
            cout << x + a << endl;
        } else if (a - b == 1) {
            cout << a * b << endl;
        } else if (c <= 9 && c >= 1) {
            ll minn = min_time(a, b);
            ll n = min_time(a, b);
            ll x = 0, ansx;
            for (; x <= n; x++) {
                if (minn > min_time(a + x, b + x)) {
                    minn = min_time(a + x, b + x);
                    ansx = x;
                }
            }
            cout << minn << endl;
        } else {
            int n = a - b;
            int t = b / n + 1;
            cout << min(min_time(a + n * t - b, n * t), min_time(a, b)) << endl;
        }
    }
    return 0;
}