#include <bits/stdc++.h>

using namespace std;

int c, T, aa, bb, a, b, tot;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	cin >> c >> T;
	while (T--) {
		cin >> aa >> bb;
		if (aa != bb) {
			if (aa < bb) swap(aa, bb);
			a = aa, b = bb;
			int t = a - b;
			int s = (t - (b % t)) % t;
			a += s;
			b += s;
			long long ans = (long long)a / t * b;
			if (aa > bb * 2) {
				a = aa, b = bb;
				int i;
				s = 0;
				if (sqrt(t) > b) {
					for (i = b; i * i <= t; i++)
						if (t % i == 0) {
							ans = (t / i + 1) * i;
							break;
						}
				} else {
					for (i = 1; t >= b * i; i++)
						if (t % i == 0) {
							ans = min(ans, ((long long)t / i) * (i + 1));
						}
				}
				ans = min(ans, 2ll * t);
			}
			cout << ans << endl;
		} else {
			cout << aa << endl;
		}
	}

	return 0;
}
