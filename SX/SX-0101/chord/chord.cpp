#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
int c = 0, t = 0;
long long a = 0, b = 0, x = 0, da = 0, xi = 0, cha = 0;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		a = 0, b = 0, x = 0, da = 0, xi = 0, cha = 0;
		cin >> a >> b;
		if (a == b) {
			cout << a << endl;
			continue;
		}
		if (a > b) {
			da = a;
			xi = b;
		} else {
			xi = a;
			da = b;
		}
		if (da % xi == 0) {
			cout << da << endl;
			continue;
		}
		cha = da - xi;
		if (cha > xi) {
			x = cha % xi;
			long long y = cha / xi;
			while (1 == 1) {
				if (x % y == 0) {
					x = x / y;
					da += x;
					break;
				} else {
					x += xi;
					y--;
				}
			}
			cout << da << endl;
			continue;
		} else {
			x = xi % cha;
			if (x != 0) {
				xi += cha - x;
				da += cha - x;
			}
			cout << (xi / cha)*da << endl;
			continue;
		}
	}
	return 0;
}
