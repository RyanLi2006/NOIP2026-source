#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t;
ll a, b, x = 0;
bool d = 1;

bool zs(int n) {
	if (n == 1)
		return 0;
	for (int i = 2; i * i <= n; i++) {
		if (n % i == 0)
			return 0;
	}
	return 1;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b)
			cout << a << endl;
		else if (abs(a - b) == 1)
			cout << a * b << endl;
		else if (zs(abs(a - b)) == 1)
			cout << abs(a - b) * 2 << endl;
		else {
			while (d != 0) {
				if (max(a + x, b + x) % min(a + x, b + x) == 0) {
					cout << max(a + x, b + x) << endl;
					d = 0;
				}
				x++;
			}
		}
		x = 0;
		d = 1;
	}
	return 0;
}
//big#Surprise@26