#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b, s, dgyx, q, js1, js2, ans;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		js1 = max(a, b);
		js2 = min(a, b);
		a = js1;
		b = js2;
		if (a - b == 1) {
			cout << a*b << endl;
		} else if (a % b == 0) {
			cout << a << endl;
		} else {
			long long x = a, y = b;
			long long i = 0;
			s = a / b;
			q = a % b;
			js1 = a * b;
			dgyx = 0;
			js2 = a / 2;
			while (js2--) {
				if (x > y) {
					x = x % y;
				} else {
					y = y % x;
				}
				if (min(x, y) == 0) {
					dgyx = max(x, y);
					if (dgyx != 1 && dgyx != 0) {
						ans = a / dgyx * b;
						break;
					} else {
						while (q != 0 && a + i < js1) {
							if (s == 1) {
								break;
							} else {
								i = i + 1;
								if (q - s + 1 >= 0) {
									q = q - s + 1;
								} else {
									s--;
									q = q - s + b + i;
								}
							}
						}
						if (a + i < js1 && s != 1) {
							ans = a + i;
							break;
						} else {
							ans = js1;
							break;
						}
					}
				}
			}
			cout << ans << endl;
		}
	}
	return 0;
}
