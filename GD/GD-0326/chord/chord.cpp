#include <bits/stdc++.h>
using namespace std;

#define int long long

#define rep(i, a, b) for (int i = (a); i <= (b); i ++ )
#define per(i, a, b) for (int i = (a); i >= (b); i -- )
void _min(int &a, int b) {
	a = min(a, b);
}
void _max(int &a, int b) {
	a = max(a, b);
}

int a, b;

int mygcd(int x, int y) {
	if (y == 0) return x;
	return mygcd(y, x % y);
}

int mylcm(int x, int y) {
	return (x * y) / mygcd(x, y);
}
int calc(int x) {
	int tp = (a + x - 1) / x * x;
	return mylcm(tp, b + tp - a);
}
void solve() {
	cin >> a >> b;
	if (a < b) swap(a, b);
	int k = a - b, t = k;
	if (k == 0) return cout << a << '\n', void();
	int res = calc(k); _min(res, calc(1));
	for (int i = 2; i * i <= t; i ++ ) {
		if (t % i) continue;
		_min(res, calc(i)), _min(res, calc(k / i));
		while (t % i == 0) t /= i;
	}
	cout << res << '\n';
	return ;
}

// chord

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T = 1;
	cin >> c >> T;
	while (T -- ) solve();
	return 0;
}
// Wish myself a bright future.
