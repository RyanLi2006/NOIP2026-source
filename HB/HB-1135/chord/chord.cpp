#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

LL gcd(LL x, LL y) {
    if (x > y) swap(x, y);
    if (x == 0) return y;
    return gcd(y % x, x);
}

LL lcm(LL x, LL y) {
    LL ans = x * y / gcd(x, y);
    return ans;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    LL c, t;
    cin >> c >> t;

    while (t--) {

        LL a, b;
        cin >> a >> b;

        if (a > b) swap(a, b);
        if (a == b) {
            cout << a <<'\n';
            continue;
        }
        if (abs(b - a) == 1) {
            cout << lcm(a, b) << '\n';
            continue;
        }
        if (a == 1) {
            cout << b << '\n';
            continue;
        }

        LL n = b, ans = lcm(a, b), rec = 0;
        for (int i = 1; i < n; i++) {
            if (a % i == b % i) {
                LL x = i - (a % i);
                ans = min(ans, lcm(a + x, b + x));
            }
        }
        cout << ans << '\n';
    }


    return 0;
}
