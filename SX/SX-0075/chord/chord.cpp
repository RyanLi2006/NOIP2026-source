#include <bits/stdc++.h>
using namespace std;
int T, c;
long long a, b;

int gcd(int x, int y) {
	if (x % y == 0)
		return y;
	else
		return gcd(y, x % y);
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	if (c >= 10 && c <= 12) {
		while (T--) {
			cin >> a >> b;
			cout << a*b << '\n';
		}
		return 0;
	}
	if (c >= 16 && c <= 18) {
		while (T--) {
			cin >> a >> b;
			if (a < b) {
				swap(a, b);
			}
			long long t = a - b;
			while (1) {
				if (t > a)
					break;
				else
					t += t;
			}
			cout << min(a *b, t) << '\n';
		}
		return 0;
	}
	while (T--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a < b) {
			swap(a, b);
		}
		long long t = a - b;
		if (t == 1) {
			cout << a*b << '\n';
			continue;
		}
		if (b == 1) {
			cout << a << '\n';
			continue;
		}
		long long ans = a * b / gcd(a, b);
		for (int i = 1; i <= t; i++) {
			long long nw = ((a + i) / gcd(a + i, b + i)) * (b + i);
			if (ans > nw)
				ans = nw;
		}
		cout << ans << '\n';
	}
	return 0;
}
