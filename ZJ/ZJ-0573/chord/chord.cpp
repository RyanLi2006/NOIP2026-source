#include<bits/stdc++.h>
using namespace std;
int c, t;
unsigned long long a, b, ans, s, x;
unsigned long long gcd(unsigned long long b, unsigned long long a) {
	unsigned long long c = a % b;
	a = b;
	b = c;
	if (b == 0) return a;
	gcd(b, a);
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a > b) {
			unsigned long long t = a;
			a = b;
			b = t;
		}
		if (c >= 10 && c <= 12) {
			ans = a * b;
		}
		else if (c >= 16 && c <= 18) {
			s = b - a;
			long long p = s;
			while (p < a) p += s;
			x = p - a;
			a = p;
			b += x;
			ans = a * b / s;
		}
		else {
			unsigned long long a1 = a, b1 = b, x = 0;
			if (b % a == 0) {
				ans = b;
			}
			else {
				ans = a * b;
				while (true) {
					if (x == b - a + 1) {
						break;
					}
					unsigned long long yue = gcd(a1, b1);
					ans = min(ans, a1 * b1 / yue);
					x++;
					a1 += 1, b1 += 1;
				}
			}
		}
		cout << ans << '\n';
	}
	return 0;
}
