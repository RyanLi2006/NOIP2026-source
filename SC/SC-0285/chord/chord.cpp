#include<bits/stdc++.h>
#define cs const
#define LL long long

using namespace std;

int c, t;
LL a, b, d, x;

inline LL gcd(LL x, LL y) {
	return x ? gcd(y % x, x) : y;
}
inline LL solve() {
	if (b % a == 0)	return b;
	d = b - a;
	if (a > d) {
		x = (a / d + (a % d != 0)) * d - a;
		return (a + x) * (b + x) / d;
	}
	x = d - a;
	for (int i = sqrt(d); i >= 1; --i) {
		if (d % i)	continue;
		if (i >= a)				x = min(x, i - a);
		else if (d / i >= a)	x = min(x, d / i - a);
	}
	return (b + x) * (a + x) / gcd(a + x, b + x);
}

int main() {
#ifndef DEBUG
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
#endif
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b)	swap(a, b);
		cout << solve() << '\n';
	}
	return 0;
}