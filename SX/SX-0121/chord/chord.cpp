#include <bits/stdc++.h>
using namespace std;
long long a, b;
long long ans = 0;

long long gcd(long long a, long long b) {
	if (a < b)
		swap(a, b);
	if (b == 0)
		return a;
	else
		return gcd(b, a % b);
}

long long gbs(long long a, long long b) {
	long long sum = 1;
	if (a < b)
		swap(a, b);
	int gg = gcd(a, b);
	a /= gg;
	b /= gg;
	sum = a * b * gg;
	return sum;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		ans = a * b;
		long long cc = abs(a - b);
		if (cc == 1) {
			cout << ans << endl;
		} else if (cc != 1) {
			for (int i = 0; i <= max(a, b); i++) {
				long long m = a + i, n = b + i;
				ans = min(gbs(m, n), ans);
			}
			cout << ans << endl;
		}
	}
	return 0;
}