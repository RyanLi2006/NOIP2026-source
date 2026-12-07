#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long;

const ull INF = (1 << 64) - 1;

ull gcd(ull a, ull b) {
	if (a < b) swap(a, b);
	while (b) {
		int temp = a % b;
		a = b;
		b = temp;
	}
	return a;
}

ull lcm(ull a, ull b) {
	ull res = 1;
	while (true) {
		ull temp = gcd(a, b);
		if (temp == 1) break;
		a /= temp, b /= temp;
		res *= temp;
	}
	res *= a, res *= b;
	return res;
}

void solve1() {
	ull a, b;
	cin >> a >> b;

	if (a < b) swap(a, b);

	if (b == 1) {
		cout << a << '\n';
		return;
	}

	ull ans = INF;

	for (int x = 0; x <= labs(a - b); x++) {
		ull num = lcm(a + x, b + x);

		if (gcd(a, b) != 1) {
			ans = min(ans, num);
			break;
		}

		ans = min(ans, num);
	}

	cout << ans << '\n';
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int c, T;
	cin >> c >> T;

	if (1 <= c && c <= 9) {
		while (T--) solve1();
	} else if (10 <= c && c <= 12) {
		while (T--) {
			ull a, b;
			cin >> a >> b;
			cout << a * b << '\n';
		}
	} else if (13 <= c && c <= 20) {
		while (T--) solve1();
	}
	
	return 0;
}
