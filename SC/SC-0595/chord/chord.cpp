#include <iostream>
#include <algorithm>

#define int long long

using namespace std;

int c, t, a, b, tmp, ans;

int gcd(int x, int y)
{
	int tmp;
	while (y != 0) {
		tmp = x % y;
		x = y;
		y = tmp;
	}
	return x;
}

int lcm(int x, int y)
{
	return (x * y) / gcd(x, y);
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		if (1 <= c && c <= 9) {
			tmp = max(a, b), ans = lcm(a, b);
			for (int i = 0; i <= tmp; i++) {
				ans = min(ans, lcm(a + i, b + i));
			}
		} else if (10 <= c && c <= 12) {
			ans = a * b;
		} else if (13 <= c && c <= 15) {
			tmp = abs(a - b), ans = lcm(a, b);
			for (int i = 0; i <= tmp; i++) {
				ans = min(ans, lcm(a + i, b + i));
			}
		} else if (16 <= c && c <= 18) {
			tmp = abs(a - b);
			if (a % tmp == 0) {
				ans = lcm(a, b);
			} else {
				ans = lcm((a / tmp + 1) * tmp, (a / tmp + 1) * tmp + tmp);
			}
		} else {
			tmp = abs(a - b), ans = lcm(a, b);
			for (int i = 0; i <= min(tmp, 10000LL); i++) {
				ans = min(ans, lcm(a + i, b + i));
			}
		}
		
		cout << ans << '\n';
	}
	
	return 0;
}