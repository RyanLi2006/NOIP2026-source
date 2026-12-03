#include <iostream>

using namespace std;

unsigned long long gcd(unsigned long long a, unsigned long long b) {
	while (b > 0) {
		unsigned long long tmp = a;
		a = b;
		b = tmp % b;
	}
	return a;
}

unsigned long long lcm(unsigned long long a, unsigned long long b) {
	unsigned long long gcdab = gcd(a, b);
	return (a / gcdab) * b;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while (t--) {
		unsigned long long a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a - b >= b) {
			cout << min(lcm(a - b, (a - b) * 2), lcm(a, b)) << '\n';
		} else if (a - b == 1) {
			cout << lcm(a, b) << '\n';
		} else if (a == b) {
			cout << a << '\n';
		} else {
			const unsigned long long lcmn = lcm(a, b);
			unsigned long long nch = lcmn;
			for (unsigned long long x = 1; x <= lcmn - a; x++) {
				nch = min(nch, lcm(a + x, b + x));
			}
			cout << nch << '\n';
		}
	}
	cout << flush;
}
