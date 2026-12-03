#include <bits/stdc++.h>
#define int long long
using namespace std;

namespace stdp {
    const int N = 5e5;
    int n, q, a[N + 5], x[N + 5];
	void main() {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        while (q--) {
            int b, y, r;
            cin >> b >> y >> r;
            int idx = lower_bound(x + 1, x + n + 1, y) - x;
            bool f = 0;
            if (y > x[n]) {
                cout << b << " ";
                continue;
            }
            bool f2 = 0;
            for (int i = idx; i <= n; i++) {
                if (x[i] - y > r) {
                    f = 1;
                    cout << b << " ";
                    break;
                }
                if (a[i] > b) {
                    r -= (x[i] - y) * 2;
                    break;
                }
                if (i == n) f2 = 1;
                b += a[i];
            }
            if (f) continue;
            if (f2) {
                cout << b << " ";
                continue;
            }
            f2 = 0;
            for (int i = idx - 1; i >= 1; i--) {
                if (y - x[i] > r) {
                    f = 1;
                    cout << b << " ";
                    break;
                }
                if (a[i] > b) {
                    cout << b << " ";
                    break;
                }
                if (i == 1) f2 = 1;
                b += a[i];
            }
            if (f) continue;
            if (f2) cout << b << " ";
        }
	}
}

signed main() {

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

	int c, t = 1;
	cin >> c >> t;

	while (t--) stdp::main();
	return 0;
}
