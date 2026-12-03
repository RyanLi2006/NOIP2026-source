#include <bits/stdc++.h>
using namespace std;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		long long a, b, x = 0;
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a - b == 0) {
			cout << a << endl;
			continue;
		}
		if (c >= 16 && c <= 18) {
			cout << 2 * (a - b) << endl;
			continue;
		}
		while (b + x <= a - b) {
			if ((a - b) % (b + x) == 0) {
				cout << a + x << endl;
				break;
			}
			x++;
		}
		if (b > a - b) {
			long long p;
			if (b % (a - b) == 0) p = b / (a - b);
			else p = b / (a - b) + 1;
			cout << p * (p + 1) * (a - b) << endl;
		}
	}
	return 0;
}
