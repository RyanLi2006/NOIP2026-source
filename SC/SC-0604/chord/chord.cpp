#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b) {
	if (a < b) swap(a, b);
	if (b == 0) {
		return a;
	} else {
		return gcd(b, a % b);
	}
}
long long lcm(long long a, long long b) {
	return a / gcd(a, b) * b;
}

void solve() {
	long long a, b;
	cin >> a >> b;
	if (a == b) {
		cout << a << "\n";
		return;
	}
	if (a < b) swap(a, b);
	long long d = a - b;
	long long ans = lcm(a, b);
	for (long long c = 1; c * c <= d; ++c) {
		if (d % c != 0) continue;
		long long x = a / c + (a % c != 0);
		long long y = b / c + (b % c != 0);
		if (lcm(y * c, x * c) < ans) ans = lcm(y * c, x * c);
		long long z = d / c;
		x = a / z + (a % z != 0);
		y = b / z + (b % z != 0);
		if (lcm(y * z, x * z) < ans) ans = lcm(y * z, x * z);
	}
	cout << ans << "\n";
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	
	return 0;
}