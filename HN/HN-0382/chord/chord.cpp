#include <bits/stdc++.h>
#define int long long
using namespace std;
bool check(int x) {
	if (x <= 1) {
		return 0;
	}
	for (int i = 2; i * i <= x; i++) {
		if (x % i == 0) {
			return 0;
		}
	}
	return 1;
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    // cout << log2(2e9) << '\n';
    int c, t;
    cin >> c >> t;
    while (t--) {
        int a, b, ans = LONG_LONG_MAX, qwq;
        cin >> a >> b;
        qwq = __gcd(a, b);
        if (a == b) {
            cout << a << '\n';
            continue;
        }
        // cout << qwq << '\n';
        a /= qwq;
        b /= qwq;
        for (int i = 1; i <= 44725; i++) {
            if (a % i == b % i) {
                int x = a + (i - a % i), y = b + i - b % i;
                ans = min(ans, x * y / __gcd(x, y));
            }
        }
        ans = min(ans, a * b / __gcd(a, b));
        int x = a + abs(a - b), y = b + abs(a - b);
        // cout << x << ' ' << y << '\n';
        ans = min(ans, x * y / __gcd(x, y));
        if (a % abs(a - b) == b % abs(a - b)) {
			x = a + abs(a - b) - a % abs(a - b);
			y = b + abs(a - b) - b % abs(a - b);
			ans = min(ans, x * y / __gcd(x, y));
		}
        // for (int i = 1; i <= 1e8; i++) {
        //     if (a % i == b % i) {
        //         int x = a + (i - a % i), y = b + i - b % i;
        //         if (ans == x * y / __gcd(x, y)) {
		// 			cout << i - a % i << "???\n";
		// 		}
        //     }
        // }
        cout << ans * qwq << '\n';
    }
    return 0;
}
/*
99999000000000
100001000000000
*/
