#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
int GCD(int a, int b) {
	if (b == 0) return a;
	return GCD(b, a % b);
}
int LCM(int a, int b) {
	return a / GCD(a, b) * b;
}
bool check(int x) {
	for (int i = 2; i * i <= x; i++) {
		if (x % i == 0) return 0;
	}
	return 1;
}
void solve() {
	int a, b; cin >> a >> b;
	if (a > b) swap(a, b);
	if (b % a == 0) {
		cout << b << endl;
		return;
	}
	if (b - a == 1) {
		cout << a * b << endl;
		return;
	}
	int t = (a - 1) / (b - a) + 1;
	int c = t * (b - a);
	if (t == 1) {
		int ans = LCM(a, b);
		for (int i = 1; i * i <= c; i++) {
			if (c % i != 0) continue;
			if (i >= a) ans = min(ans, LCM(i, b + i - a));
			if (c / i >= a) ans = min(ans, LCM(i, b + c / i - a));
		}
		cout << ans << endl;
		return;
	}
	b += c - a;
	cout << min(LCM(b, c), LCM(a, b)) << endl;
	return;
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) solve();
	return 0;
} 
