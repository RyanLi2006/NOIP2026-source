#include <iostream>
#define int long long
using namespace std;

int c, T, a, b;

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> a >> b;
		if (a < b)
			swap(a, b);
		if (b == 1ll || a == b) {
			cout << a << endl;
			continue;
		}
		
		int d = a - b, ans = a * b;
		
		for (int i = 1; i * i <= d; i++) {
			if (d % i == 0) {
				// try i
				int aa = a, bb = b;
				if (a % i != 0)
					aa += i - (a % i), bb += i - (b % i);
				ans = min(ans, aa * bb / i);
				
				//try d / i
				int p = d / i;
				aa = a, bb = b;
				if (a % p != 0)
					aa += p - (a % p), bb += p - (b % p);
				ans = min(ans, aa * bb / p);
			}
		}
		cout << ans << endl;
	}
	return 0;
}
