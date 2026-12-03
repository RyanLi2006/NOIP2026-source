#include <bits/stdc++.h>
using namespace std;

int c, t;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;

	while (t--) {
		long long a, b;
		cin >> a >> b;
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		if (a == 1) {
			cout << b << "\n";
			continue;
		}
		if (b == 1) {
			cout << a << "\n";
			continue;
		}
		if (a > b)
			swap(a, b);
		if (b - a == 1) {
			long long xx = lcm(a, b);
			cout << xx << "\n";
			continue;
		}
		long long x = b - a;
		if (x % 2 == 0 && x / 2 >= a)
			x /= 2;
		long long a2 = x;
		if (x < a) {
			int aaaa = a, aaa1 = 0;
			while (aaaa != 0) {
				aaa1++;
				aaaa /= 10;
			}
			x = x * (aaa1 + 1);
			a2 = x;
		}
		long long a3 = b + (x - a);
		long long z = lcm(a2, a3);
		long long zz = lcm(a, b);
		long long ans;
		if (z >= a && z >= b && z < zz)
			ans = z;
		else
			ans = zz;
		cout << ans << "\n";
	}

	return 0;
}
