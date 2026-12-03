#include <bits/stdc++.h>
using namespace std;
long long a, b, xx, TTT, CCC, ans = 1e18;

long long check(long long mi, long long ma) {
	long long cc = ma - mi;
	if (ma % mi == 0) {
		return ma;
	} else {
		if ((mi / cc) * cc == mi && (ma / cc) * cc == ma) {
			return mi / cc * ma;
		} else {
			return mi * ma;
		}
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> CCC >> TTT;
	while (TTT--) {
		ans = 1e18;
		ans += 5;
		cin >> a >> b;
		long long c = abs(a - b);
		if (CCC < 10 && CCC > 0) {
			for (int z = 0; z < max(a, b); z++) {
				ans = min(ans, check(min(a, b) + z, max(a, b) + z));
			}
			cout << ans << endl;
		} else if (CCC >= 16 && CCC <= 18) {
			//xx = c - c % max(a, b) ;
			xx = c - max(a, b) % c;//min(xx+max(a,b),max(a,b))
			//cout << xx << ' ' << c << ' ' << xx + max(a, b) << endl;
			if (c == 1) {
				cout << a*b;
			} else {
				cout << xx + max(a, b) << endl;
			}
		} else if (CCC >= 10 && CCC <= 12) {
			cout << a*b << endl;
		} else {
			//基于check,二分出a+x后再判断
			if (a > b) {
				swap(a, b); //a小b大
			}
			if (c > a) {
				if (c % a) {

				}
			} else if (c < a) {
				if (a % c != 0) {
					int mid = (a / c + 1) * c - a;
					cout << (a + mid)*(b + mid) << endl;
				} else {
					cout << a*b << endl;
				}

			} else {
				cout << b << endl;
			}
		}
		/*if (c == 1) {
			cout << a*b;
		} else if (zhishu) {

		}*/
	}
	return 0;
}