#include <bits/stdc++.h>
using namespace std;
using i64 = long long;

i64 gcd(i64 a, i64 b) {
	return !b ? a : gcd(b, a % b);
}

i64 lcm(i64 a, i64 b) {
	return a / gcd(a, b) * b;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);

	int c, t;
	cin >> c >> t;
	while (t--) {
		int a, b; cin >> a >> b;
		if (a == b) { cout << a << '\n'; continue; }
		if (a > b) swap(a, b);
		int d = (b - a) * (b / (b - a)); i64 ans = lcm(a, b);
		auto f = [&](i64 x) {
			i64 ans = lcm(a + x, b + x);
			return ans;
		};
		for (int j = 1; j * j <= d; j++) {
			if (d % j == 0) {
				int x = j - a;
				if(x>=0)ans = min(ans, f(x));
				x = d / j - a;
				if(x>=0)ans = min(ans, f(x));
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
// let a < b, we shoudld let b+x|a+x