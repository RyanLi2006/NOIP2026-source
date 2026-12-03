#include <bits/stdc++.h>
using namespace std;
int c, n;
int a, b;
int cha, d;
long long x;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a >> b;
		if (a == b) {
			cout << a << endl;
			continue;
		}
		if (a > b) {
			swap(a, b);
		}
		cha = b - a;
		if (a * 2 >= b) {

			d = (a + cha - 1) / cha;
			x = d * cha;
			cout << x*(x + cha) / cha << endl;
			continue;
		}
		for (int j = cha / a; j >= 1; j--) {
			if (cha % j == 0) {
				cout << cha / j + cha << endl;
				break;
			}
		}
	}
	return 0;
}