#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<int, int> Pii;
#define fst first
#define snd second
#define pb push_back
#define rep(T, i, a, b) for (T i = T(a); i <= T(b); ++i)
#define per(T, i, a, b) for (T i = T(a); i >= T(b); --i)

namespace gdb7 {
	// 100 (all the test)
	signed main() {
		freopen("chord.in", "r", stdin);
		freopen("chord.out", "w", stdout);
		int c, t;
		cin >> c >> t;
		while (t--) {
			LL a, b;
			cin >> a >> b;
			if (a < b) {
				swap(a, b);
			}
			// a >= b
//			if (c <= 15) {
//				LL ans = a / __gcd(a, b) * b;
//				rep (LL, i, 1, a - b) {
//					if ((a - b) % i == 0) {
//						LL x = (a % i == 0 ? 0 : i - a % i);
//						ans = min(ans, (a + x) / i * (b + x));
//					}
//				}
//				cout << ans << "\n";
//			}
//			if (c >= 16 && c <= 18) {
//				LL ans = a / __gcd(a, b) * b;
//				LL x = (a % (a - b) == 0 ? 0 : (a - b) - a % (a - b));
//				ans = min(ans, (a + x) / (a - b) * (b + x));
//				cout << ans << "\n";
//			}
//			if (c >= 19) {
				LL ans = a / __gcd(a, b) * b;
				for (LL i = 1; i * i <= a - b; ++i) {
					if ((a - b) % i == 0) {
						LL x = (a % i == 0 ? 0 : i - a % i);
						ans = min(ans, (a + x) / i * (b + x));
						LL j = (a - b) / i;
						x = (a % j == 0 ? 0 : j - a % j);
						ans = min(ans, (a + x) / j * (b + x));
					}
				}
				cout << ans << "\n";
//			}
		}
		return 0;
	}
};

signed main() {
	return gdb7::main();
}

