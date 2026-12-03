#include <bits/stdc++.h>
#define int long long
#define endl '\n'

using namespace std;

int c, t;
vector<int> v;
int a, b;

void fn() {
	for (int i = 2; i < 100; i++) {
		int st = 0;
		for (int j = 2; j < i; j++) {
			if (i % j == 0) {
				st = 1;
				break;
			}
		}
		if (st == 0)
			v.push_back(i);
	}
}

void check() {
	bool st = 0;
	while (st = 0) {
		for (int i = 0; i < v.size(); i++) {
			if (a % v[i] == 0 && b % v[i] == 0) {
				a /= v[i];
				b /= v[i];
				continue;
			}
			if (i == v.size() - 1) {
				st = 1;
			}
		}
	}
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b ;
		int x;
		if (a % b == 0)
			cout << a / b << endl;
		else if (b % a == 0)
			cout << b / a << endl;
		else {
//			x = a * b;
			if (abs(a - b) == 1) { // ------- A
				cout << a*b << endl;
				continue;
			}
			cout << abs(a - b) * 2 << endl;
//			fn();
			// ------------------------------ C

//			if (st1 == 0) {
//				check();
//				cout << a*b << endl;
//			}
		}
	}
	return 0;
}
