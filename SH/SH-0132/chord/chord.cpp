#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i = l; i <= r; i++)
#define per(i, l, r) for (int i = l; i >= r; i--)
using namespace std;
int c, t, n, m;
int mmin = 0x3f3f3f3f3f3f3f3f, ans = -1;
int lcm(int a, int b) {
	return a / __gcd(a, b) * b;
}
void upd(int i) {
	int l = (n - 1) / i + 1;
	int x = l * i - n;
	if (lcm(n + x, m + x) < mmin) {
		mmin = lcm(n + x, m + x);
		ans = x;
	}
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t --> 0) {
		cin >> n >> m;
		mmin = 0x3f3f3f3f3f3f3f3f;
		if (n > m) swap(n, m);
		if (n == m) {
			cout << n << "\n";
			continue;
		}
		for (int i = 1; i * i <= (m - n); i++) {
			if ((m - n) % i != 0) {
				continue;
			}
			upd(i);
			upd((m - n) / i);
		}
		cout << mmin << "\n";
	}
}
