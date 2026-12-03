#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, T;

//void solve() {
//	long long a, b;
//	//cin >> a >> b;
//	a = c, b = c + 24;
//	cout << a << ' ' << b << ':';
//	int ans = a * b / __gcd(a, b), mi = 0;
//	for (int i = 1; i <= 10000; i++) {
//		int res = (a + i) * (b + i) / __gcd(a + i, b + i);
//		if (res < ans) {
//			ans = res;
//			mi = i;
//		}
//	}
//	cout << a + mi << ' ' << b + mi << '\n';
//	c++;
//}

int gcd(int x, int y) {
	if (y == 0) return x;
	return gcd(y, x % y);
}

void solve() {
	int a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	int cha = b - a;
	if (!cha) {
		cout << a << '\n';
		return;
	}
	if (a >= cha) {
		a = (a + cha - 1) / cha * cha;
		b = a + cha;
	} else {
		if (16 <= c && c <= 18) {
			if (a > 1) a = cha;
			b = a + cha;
		} else {
			for (int i = a; i <= cha; i++) {
				if (cha % i == 0) {
					a = i;
					b = a + cha;
					break;
				}
			}
		}
	}
	cout << a / gcd(a, b) * b << '\n';
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}

