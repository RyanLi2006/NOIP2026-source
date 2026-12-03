#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

LL gcd(LL a, LL b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}

LL lcm(LL a, LL b) {
	return a * b / gcd(a, b);
}

void solve() {
	LL a, b;
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (b % a == 0) {
		cout << b << endl;
		return;
	}
	LL rans = lcm(a, b);
	if (a == b || a == 1) {
		cout << b << endl;
		return;
	}
	int cc = b - a;
	if (cc >= a) {
		LL tt = cc / a;
		bool isp = 1;
		for (int i = 2; i <= sqrt(cc); i++) {
			if (cc % i == 0) {
				isp = 0;
				break;
			}
		}
		if (isp) {
			cout << b + cc - a << endl;
			return;
		}
		int flag = 0;
		for (int i = a; i <= sqrt(cc); i++) {
			if (cc % i == 0) {
				flag = i;
				break;
			}
		}
		if (flag) {
			cout << b + flag - a << endl;
			return;
		}
		for (int i = tt; i; i--) {
			if (cc % i == 0) {
				flag = i;
				break;
			}
		}
		cout << b + cc / flag - a << endl;
		return;
	}
	LL s = cc - a % cc;
	a += s, b += s;
	cout << min(rans, lcm(a, b)) << endl;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
} 
