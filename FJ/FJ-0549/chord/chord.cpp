#include <iostream>
using namespace std;
#define Write cin.tie(0);
#define by cout.tie(0);
#define ___NightDay___ ios::sync_with_stdio(0) 
#define int long long 
#define inf 0x3f3f3f3f3f3f3f3f

int q, c;
int gcd(int a, int b) {
	if (b == 0) {
		return b;
	}
	return gcd(b, a % b);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	Write by ___NightDay___;
	cin >> c >> q;
	while (q --) {
		int a, b;
		cin >> a >> b;
		if (a == b) {
			cout << a << endl;
			continue;
		}
		if (a < b) {
			int t = a;
			a = b;
			b = t;
		}
		int ans = inf;
		int g = a - b;
		if (g >= b) {
			for (int i = 1; i * i <= g; i ++) {
				if (g % i != 0) {
					continue;
				}
				if (i >= b) {
					int add = i - b;
					a += add;
					ans = min(ans, a);
					a -= add;
				}
				int j = g / i;
				if (j >= b) {
					int add = j - b;
					a += add;
					ans = min(ans, a);
					a -= add;
				}
			}
		}
		int add = a / g;
		if (a % g != 0) {
			add ++;
		}
		add *= g;
		add -= a;
		a += add;
		b += add;
		ans = min(ans, a * b / g);
		cout << ans << endl;
	}
	return 0;
}
/*
相信吧，相信是不需要理由的。

Just do it.
*/
