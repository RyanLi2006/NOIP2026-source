#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c, t, a, b;

bool isPrime(int x) {
	for (int i = 2; i * i <= x; i++) {
		if (x % i == 0)
			return 0;
	}
	return 1;
}

int lcm(int x, int y) {
	int g = __gcd(x, y), rlcm = x * y;
	for (int i = x; i <= x * y; i += g) {
		if (i % x == 0 && i % y == 0) {
			rlcm = i;
			break;
		}
	}
	return rlcm;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a < b)
			swap(a, b);
		int d = a - b;
		if (a % b == 0)
			cout << a << endl;
		else if (a - b == 1)
			cout << a * b << endl;
		else if (isPrime(a - b))
			cout << (a - b) * 2 << endl;
		else if ((d > b && d % b != 0) || (d < b && b % d != 0)) {
			int aa = a, bb = b;
			if (d > b) {
				int l = d / b;
				int s = d / l;
				int dt = (s - b) % b;
				a += dt;
				b += dt;
			} else {
				int l = b / d;
				int s = d * (l + 1);
				int dt = (s - b) % b;
				a += dt;
				b += dt;
			}
			if (d > bb) {
				int dt = d - bb;
				aa += dt;
				bb += dt;
			} else {
				int dt = bb - d;
				aa += dt;
				bb += dt;
			}
			cout << min(lcm(a, b), lcm(aa, bb)) << endl;
		} else {
			if (a >= 1e5 && b >= 1e5)
				cout << a * b << endl;
			else
				cout << lcm(a, b) << endl;
		}
	}
	return 0;
}
