#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;
int c, t;


ull a, b;

ull my_zuida (ull a, ull b) {
	ull tmp, mod;
	while (true) {
		mod = a % b;
		if (b % mod == 0)
			return mod;
		tmp = b;
		a = b;
		b = mod;
	}
}

int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a < b) {
			ull tmp;
			tmp = a;
			a = b;
			b = tmp;
		}
		if (a % b == 0)  {
			cout << max(a, b) << '\n';
			continue;
		}
		if (a < 2 * b) {
			cout << a * b / my_zuida(a, b) << '\n';
			continue;
		}
		for (int i = a / b; i >= 2; i--) {
			int p = (a - i *b) / (i - 1);
			if ((a - i * b) % (i - 1) == 0) {
				cout << a + p << '\n';
				break;
			}
		}
	}
	return 0;
}
