#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b) {

	if (b == 0)
		return a;
	return gcd(b, a % b);
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	int c, t;
	cin >> c >> t;
	long long a, b, ans, n;
	while (t--) {

		cin >> a >> b;
		if (a > b)
			swap(a, b);
		if (a - b == 1 ) {
			cout << a * b << '\n';
			continue;
		} else if (a == b) {
			cout << a  << '\n';
			continue;
		}

		n = max(a, b);
		ans = a * b / gcd(a, b);
		for (long long i = 1; i <= n; i++) {
			ans = min(ans, (a + i) * (b + i) / gcd(a + i, b + i));
		}
		cout << ans << '\n';
	}
	return 0;
}
