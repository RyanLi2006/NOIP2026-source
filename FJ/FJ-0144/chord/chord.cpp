#include <bits/stdc++.h>
#define int long long

using namespace std;

int a, b;

int gcd(int x, int y) {
	return y ? gcd(y, x % y) : x;
}

void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	__int128 ans = a * b / gcd(a, b);
	int c = b - a; 
	if (!c)
		return cout << (int)ans << '\n', void();
	for (int i = 1; i * i <= c; i++)
		if (c % i == 0)	{ 
			__int128 x = ceil(1.0 * a / i) * i; 
			ans = min(ans, x / i * (x + c));
			x = ceil(1.0 * a / (c / i)) * (c / i);
			ans = min(ans, x / (c / i) * (x + c));
		}
	cout << (int)ans << '\n';
}

signed main() {
//	system("fc chord.out chord1.ans");
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t; cin >> c >> t;
	while (t--)
		solve();
	return 0;
}
