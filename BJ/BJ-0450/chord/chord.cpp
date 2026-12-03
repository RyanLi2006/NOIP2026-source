#include <iostream>
#include <cmath>

using namespace std;

int a, b;

long long gcd (long long x, long long y) {
    if (y % x == 0) {
        return x;
    }
    return gcd(y % x, x);
}

long long xgb (long long x, long long y) {

    long long s = 0;
    s = x * y / gcd(x, y);
    return s;
}

int main () {

    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;
    cin >> c >> t;

    while (t--) {
        cin >> a >> b;
        if (a == 1 || b == 1) {
            cout << max(a, b) << endl;
            continue;
        }
        long long ans = (1ll << 62) - 1;
        //cout << gcd(a, b) << endl;
        long long last = 0;
        for (int t = 0; t <= abs(a - b); t++) {
            long long res = 0;
            res = xgb(a+t, b + t);
            //cout << res << endl;

            if (res < ans) {
                ans = res;
                //cout << t << "->" << ans << endl;
            }
            /**
            cout << a + t << "," << b + t << "->" << res << ";";
            if (last < res) {
               cout << "+" << endl;
            }
            else {
                cout << "-" << endl;
            }
            last = res;
            if (res % 10 == 0) {
                cout << "------------------------" << endl;
            }
            **/

        }
        cout << ans << endl;
    }
    return 0;
}
