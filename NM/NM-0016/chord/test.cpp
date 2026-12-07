#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long;

ull gcd(ull a, ull b) {
	if (a < b) swap(a, b);
	while (b) {
		ull temp = a % b;
		a = b;
		b = temp;
	}
	return a;
}

ull lcm(ull a, ull b) {
	if (a < b) swap(a, b);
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

int main() {
	ull a, b; cin >> a >> b;
	if (a < b) swap(a, b);

//	cout << gcd(a, b) << '\n';  //gcd is ok

	ull ans = (1 << 64) - 1;
	int idx = 0;
	for (int x = 0; x <= 1000; x++) {
		cout << x << ' ' << lcm(a + x, b + x) << '\n';
		if (lcm(a + x, b + x) < ans) {
			ans = lcm(a + x, b + x);
			idx = x;
		}
	}

	cout << idx << ' ' << ans << '\n';

	return 0;
}
