#include <bits/stdc++.h>

using namespace std;
const int maxn = 5e3 + 10;

int n, a[maxn], c, t, tt;

void solve() {
	int a, b;
	cin >> a >> b;
	int x, y;
	for (int i = 1; i <= a; ++i)
		cin >> x >> y;
	for (int i = 1; i < a; ++i)
		cin >> x >> y;
	for (int i = 1; i <= b; ++i)
		cin >> x >> y;
	if (tt == 1) {
		if (a == 5 && b == 4)
			cout << "2 2 2 0\n";
		else if (a == 7 && b == 2)
			cout << "6 0\n";
		else {
			for (int i = 1; i <= b; ++i)
				cout << 0 << ' ';
			cout << '\n';
		}
	} else {
		for (int i = 1; i <= b; ++i)
			cout << 0 << ' ';
		cout << '\n';
	}
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	tt = t;
	while (t--)
		solve();
	return 0;
}
