#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;

bool p(long long x) {
	for (int i = 2; i <= sqrt(x); i++) {
		if (x % i == 0)
			return false;
	}
	return true;
}

long long gcd(long long a, long long b) {
	if (b == 0)
		return a;
	return gcd(b, a % b);
}

long long js(long long x) {
	long long xx = a / x * x + x;
	return (b + xx - a) * xx / gcd(b + xx - a, xx);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
//	while (t--) {
//		cin >> a >> b;
//		cout << a*b << '\n';
//	}


	while (t--) {
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		long long d = abs(a - b);
		long long ans = a * b / gcd(a, b);
		if (d == 0) {
			cout << a << '\n';
			continue;
		}
		if (d == 1) {
			cout << a *b << '\n';
			continue;
		}
		if (p(d)) {
			long long x = a / d * d + d;
			cout << min(ans, (b + x - a)*x / gcd(b + x - a, x)) << '\n';
			continue;
		}
		for (int i = 2; i <= sqrt(d); i++) {
			if (d % i == 0)
				ans = min(min(ans, js((long long)(d / i))), js((long long)(i)));
		}
		cout << min(ans, js(d)) << '\n';
	}
	return 0;
}
