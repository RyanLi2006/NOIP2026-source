//#include <iostream>
//#include <algorithm>
//#include <math.h>
#include <bits/stdc++.h>
using namespace std;
//#define int long long

//using std::cin;
//using std::cout;
//using std::ios;
//using std::__gcd;
//using std::min;
//using std::swap;

inline long long L(long long x, long long y) {
	return x / __gcd(x, y) * y;
}

long long c, T, a, b, g, x, ans;

void S() {
	cin >> a >> b;
	if (a > b) swap(a, b);
//	for (int x = 1; x <= a + b; x++) {
//		cout << "x = " << x << "\tans = " << L(a + x, b + x) << "\n";
//	}
	g = b - a;
	if (g == 0) cout << a << "\n";
	else if (g == 1) cout << a * b << "\n";
	else {
		if (g < a) {
			x = (a / g + 1) * g - a;
			if (a % g == 0) cout << L(a, b) << "\n";
			else cout << L(a + x, b + x) << "\n";
		} else if (g == a) cout << b << "\n";
		else {
			for (long long i = 1; i <= sqrt(g); i++) {
				if (g % i == 0) {
//					cout << "i = " << i << "\n";
					if (i >= a) {
						cout << L(i, i - a + b) << "\n";
						return;
					}
					if (g / i >= a) ans = g / i;
				}
			}
//			cout << "ans = " << ans << "\n";
			cout << L(ans, ans - a + b) << "\n";
		}
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) S();
	return 0;
}
