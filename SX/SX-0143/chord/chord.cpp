#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;
bool flag = true;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		long long p = 0;
		if (b < a)
			p = b, b = a, a = p;
		if (b % a == 0) {
			cout << b << endl;
		} else if (b - a == 1) {
			cout << a*b << endl;
		}
		for (int i = 2; i < (b - a); i++) {
			if ((b - a) % i == 0) {
				flag = false;
				cout << flag << endl;

			}
		}
		if ((flag) && ((b - a) > a)) {
			cout << 2 * (b - a);

		}
	}
	return 0;
}