#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, T, a, b;
vector<int> facs;
inline int lcm(int x, int y) {
	return x * y / __gcd(x, y);
}
void solve() {
	int ans = 0;
	facs.clear();
	cin >> a >> b;
	if (a > b) swap(a, b);
	int d = b - a;
	if (d == 0) {
		ans = a;
	} else if (d < a) {
		// 找第一个 大于等于 a 的 d 的倍数，二分 
		int l = 1, r = 1e9, mul = -1;
		while (l <= r) {
			int mid = (l + r) / 2;
			if (d * mid >= a) {
				r = mid - 1;
				mul = mid;
			} else {
				l = mid + 1;
			}
		}
		ans = lcm(d * mul, b + d * mul - a);
	} else if (d > a) {
//		cout << "Cur a = " << a << ", cur b = " << b << '\n';
		for (int i = 1; i * i <= d; i++) {
			if (d % i == 0) {
				facs.push_back(i);
				facs.push_back(d / i);
			}
		}
		sort(facs.begin(), facs.end());
//		for (auto x : facs) cout << x << ' '; cout << '\n';
		int pos = lower_bound(facs.begin(), facs.end(), a) - facs.begin();
		int cur = facs[pos];
		ans = lcm(cur, b + cur - a);
	} else {
		ans = lcm(a, b);
	}
	cout << ans << '\n';
}
signed main() {
	cin.tie(0) -> sync_with_stdio(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}

