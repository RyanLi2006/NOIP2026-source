#include <iostream>
#include <fstream>
using namespace std;

long long a, b;

long long gcd(long long a, long long b) {
	if (b == 0) {
		return a;
	}
	return gcd(b, a % b);
}

long long lcm(long long a, long long b) {
	__int128 t = 1;
	return (long long)(t * a * b / gcd(a, b));
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		cin >> a >> b;
		if (a < b)swap(a, b);
		long long ini_lcm = lcm(a, b);
		long long ans = ini_lcm;
		if (a - b == 1) {
			cout << ans << endl;
			continue;
		}
		if (a > 2000 && a/b >= 2) {
			long long x = 1;
			for (long long k = a/b; k >= 2; --k) {
				if ((a - k * b) % (k - 1) == 0) {
					x = (a - k * b) / (k - 1);
					break;
				}
			}
			cout << a + x << endl;
			continue;
		}
		if (a > 2000 && a % b == 0) {
			cout << a << endl;
			continue;
		}
		for (long long x = 0; x <= ini_lcm - a; ++x) {
			if (a + x >= ans)break;
			ans = min(ans, lcm(a + x, b + x));
		}
		cout << ans << endl;
	}
	return 0;
}
