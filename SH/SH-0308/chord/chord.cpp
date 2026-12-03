#include<bits/stdc++.h>
using namespace std;
#define int long long

int c, t;
int mnfunc(int x, int y) {
	int add = x + y;
	x = min(x, y);
	y = add - x;
	for (int i = 1; i <= x ; i++) {
		if (y * i % x == 0) {
			return y * i;
		}
	}
	return y * x;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		int a, b;
		cin >> a >> b;
		int add = a + b;
		a = min(a, b);
		b = add - a;
		if (a == b) {
			cout << a << endl;
		}
		else if (abs(a - b) == 1) {
			cout << a * b << endl;
		}
		else {
			int delta = abs(a - b);
			int div = delta / a;
			int target = delta;
			if (delta < a) {
				target = delta * ((a / delta) + (a % delta != 0));
			}
			for (int j = div; j >= 2; j--) {
				if (delta % j == 0) {
					target = delta / j;
					break;
				}
			}
			//cout << target << endl;
			cout << mnfunc(target, b + target - a) << endl;
		}
	}
}
