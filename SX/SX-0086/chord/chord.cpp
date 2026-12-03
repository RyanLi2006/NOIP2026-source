//chord
#include <bits/stdc++.h>
using namespace std;
long long c, b, a, t, o, p, l;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;//5 11
		if (a > b) {
			l = b;
			b = a;
			a = l;
		}
		if (b - a == 1) {
			cout << a*b << '\n';
			continue;
		}
		for (int i = 0;; i++) {
			o = a + i;
			p = b + i;
			if (p % o == 0) {
				cout << p << '\n';
				break;
			}
		}
	}
	return 0;
}
