#include <bits/stdc++.h>
using namespace std;
unsigned long long cc, tt, o, p, a, b, k, ans, c, d, l;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> cc >> tt;
	while (tt--) {
		cin >> a >> b;
		c = max(a, b);
		d = min(a, b);
		k = c - d;
		if (a == b) {
			cout << a << endl;
			continue;
		} else if (c - d == 1) {
			cout << a*b << endl;
			continue;
		} else {
			ans = INT_MAX;
			for (int i = 0; i <= 1e2; i++) {
				o = i + c;
				p = i + d;
				for (unsigned long long j = 1; j <= o * p; j++) {
					if (j % o == 0 && j % p == 0) {

						ans = min(ans, j) ;
						break;
					}
				}
			}
			cout << ans << endl;
		}
	}
	return 0;
}
