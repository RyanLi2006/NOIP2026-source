#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b;

int gcd(int x, int y) {
	if (x % y == 0)
		return y;
	else
		return gcd(y, x % y);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a - b == 1 || b - a == 1) {
			cout << a*b << endl;
			continue;
		}
		if (a % b == 0) {
			cout << a << endl;
			continue;
		}
		if (b % a == 0) {
			cout << b << endl;
			continue;
		}
		if (a > b)
			swap(a, b);
		int ans = a * b / gcd(a, b);
		int cha = b - a, x;
		if (a == cha)
			x = a;
		else
			x = ((a / cha) + 1) * cha;
		for (int i = sqrt(x); i >= 1; i--) {
			if (x % i == 0 && x >= a * i) {
				x = x / i;
				break;
			}
		}
		ans = min(ans, x*(x + cha) / gcd(x, x + cha));
		cout << ans << endl;
	}
	return 0;
}