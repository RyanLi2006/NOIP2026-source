#include<bits/stdc++.h>
using namespace std;
long long Read() {
	long long x = 0, f = 1;
	char c;
	c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-')f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		x = x * 10 + (c - '0');
		c = getchar();
	}
	return x*f;
}
long long a, b, c, T;
long long _gcd(int a, int b) {
	if (b != 0)return _gcd(b, a % b);
	return a;
}
long long ans = 0;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		a = Read();
		b = Read();
		long long up = abs(a - b);
		ans = a*b / (_gcd(a, b));
		long long nxtadd = 0;
		for (int k = 1; k <= up; k += nxtadd) {
			ans = min(ans, (a + k) * (b + k) / (_gcd(a + k, b + k)));
			nxtadd = 1;
//			cout << nxtadd << '\n';
			if (nxtadd == 0) {
				break;
			}
		}
		cout << ans << '\n';
	}
	return 0;
}