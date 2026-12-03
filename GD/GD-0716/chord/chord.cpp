#include <bits/stdc++.h>
#define int long long

using namespace std;

int a, b, p, m;

int gcd(int a, int b) {
	if (a < b) swap(a, b);
	if (a % b == 0)
		return b;
	return gcd(b, a % b);
}

int cct(int a, int b) {
	return a / __gcd(a, b) * b;
}

void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == b) cout << a << '\n';
	else {
		p = b - a;
		if (p >= a) {
			m = p;
			for (int i = 1; i * i <= p; ++i) {
				if (p % i == 0) {
					if (i >= a) m = min(m, i);
					if (p / i >= a) m = min(m, p / i);
				}
			}
			cout << cct(m, m + p) << '\n';
		} else {
			m = ceil(a * 1.0 / p);
			cout << m * (m + 1) * p << '\n';
		}
	}
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--)
		solve();
	return 0;
}
