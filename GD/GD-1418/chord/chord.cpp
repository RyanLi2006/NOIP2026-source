#include <bits/stdc++.h>
using namespace std;
using i64 = long long;

i64 gcd1(i64 a, i64 b) {
	if (b > a)
		swap(a, b);
	if (!b)
		return a;
	return gcd1(b, a % b);
}
 
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		i64 a, b, ans = LLONG_MAX;
		cin >> a >> b;
		if (a > b)
			swap(a, b);
		if (b % a == 0) {
			cout << b << '\n';
			continue;
		}
		i64 d = b - a;
		for (i64 i = 1; i * i <= d; i++)
			if (d % i == 0) {
				i64 d1 = i - a % i, tmp1 = 0;
				if (a % i)
					a += d1, b += d1, tmp1 = 1;
				ans = min(ans, a / gcd1(a, b) * b);
				if (tmp1)
					a -= d1, b -= d1;
				i64 d3 = (d / i) - a % (d / i), tmp = 0;
				if (a % (d / i))
					a += d3, b += d3, tmp = 1;
				ans = min(ans, a / gcd1(a, b) * b);
				if (tmp)
					a -= d3, b -= d3;
			}
		cout << ans << '\n';
	}
	return 0;
}
