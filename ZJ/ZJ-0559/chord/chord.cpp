#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcdd(int a, int b) {
	if (b == 0) return a;
	if (b == 1)	return 1;
	return gcdd(b, a % b);
}
void solve() {
	int a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);//a < b
	if (a == 1) {
		cout << b << "\n";
		return;
	}
	if (b - a == 1) {
		cout << a * b << "\n";
		return;
	}
	if (a == b) {
		cout << a << "\n";
		return;
	}
	if (gcdd(a, b) == a) {
		cout << a << "\n";
		return;
	}
	int t1 = b / a;
	if (t1 <= 1) {
//		cerr << "b";
		if (gcdd(a, b) == 1) {
			for (int i = 1;; i ++) {
				if (i * (b - a) > a) {
					cout << (a + i) * (b + i) / gcdd(a + i, b + i) << "\n";
					return;
				}
			}
		}
		else {
			int ans = 1e18, q = min(2 * (b - a), 1ll * 500005);
			for (int i = 0; i <= q; i ++) {
				int tt = gcdd(a + i, b + i);
				if (tt != 1) {
//					cerr << "i" << i << "\n";
					ans = min(ans, (a + i) * (b + i) / tt);
				}
			}
			cout << ans << "\n";
			return;
		}
	}
	if (b == a * t1) {
		cout << b << "\n";
		return;
	} else if (b > a * t1) {
//		cerr << "a";
		for (int i = t1; i > 1; i --) {
			int x = (b - i * a) / (i - 1);
			if (x * (i - 1) != b - i * a) continue;
			cout << (b + x) * (b + x) / i / gcdd(a + x, b + x) << "\n";//2(a + x) = b + x
			return;
		}
		cout << a * b / gcdd(a, b) << "\n";
		return;
	}
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t --) solve();
	
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

0 3
1000000000 1
398999 1198999
900000001 999999991

10999998900

*/
