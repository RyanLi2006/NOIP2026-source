#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		long long a, b;
		cin >> a >> b;
		long long x = max(a, b), y = min(a, b);
		long long g = __gcd(x, y);
		//x /= g, y /= g;
		if (a == b) {
			cout << a << endl;
			continue;
		}
		if (x / g - y / g == 1) {
			cout << a*b / g << endl;
			continue;
		}
		if (x % y == 0) {
			cout << x << endl;
			continue;
		}
		long long d = x - y, q = 0, ans;
		if (d < y) {
			long long p = 2;
			while (d < y) {
				if (d * p > y) {
					break;
				}
				p++;
			}
			ans = d * (p + 1) * p;
		} else if (d % 2 == 0) {
			long long p = pow(2, 32);
			while (d % 2 == 0) {
				if (d % p == 0 && d / p > y) {
					d /= p;
					break;
				}
				p /= 2;
			}
			//cout << 1;
			q = log2(p);
			ans = d * (q + 2);
		} else
			ans = d * 2;
		cout << ans << endl;
	}
	return 0;
}/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
