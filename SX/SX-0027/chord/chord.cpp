#include <bits/stdc++.h>
using namespace std;
#define int long long

__int128 lcm(__int128 a, __int128 b) {
	return a * b / __gcd(a, b);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		int aa, bb;
		cin >> aa >> bb;
		__int128 a, b;
		a = aa, b = bb;
		if (a < b)
			swap(a, b);
		if (a % b == 0) {
			cout << (long long)a << '\n';
			continue;
		} else {

			if (c >= 10 && c <= 12) {
				cout << (unsigned long long)lcm(a, b);
			}		else {
				__int128 val = lcm(a, b);
				__int128 l = lcm(a, b);
				for (__int128 x = 1; x <= l; x++) {
					val = min(val, lcm(a + x, b + x));
				}
				cout << (unsigned long long)val;
			}
			cout << '\n';
		}
	}
	return 0;
}
