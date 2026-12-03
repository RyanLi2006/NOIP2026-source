#include <bits/stdc++.h>
using namespace std;
long long c, T, a, b, ch, s = 0, ans = LLONG_MAX;

void init() {
	s = 0;
	ans = LLONG_MAX;
}

void solve() {
	init();
	cin >> a >> b;
	if (a > b)
		swap(a, b);
	if (b % a == 0) {
		cout << b << "\n";
		return;
	}
	if (b - a == 1) {
		cout << a*b << "\n";
		return;
	}
	ch = b - a;
	if (ch > a) {
		for (long long i = 2; i <= sqrt(ch); i++) {
			if (ch % i == 0) {
				if (ch / i >= a) {
					b = b + ch / i - a;
					ans = b;
					s = 1;
				}
			}
		}
		if (s == 0) {
			s = (b + ch - 1) / ch;
			ans = ch * s;
		}
	} else {
		s = (a + ch - 1) / ch;
		b = b + ch * s - a;
		a = ch * s;
		ans = ch * (b / ch) * (a / ch);
	}
	cout << ans << "\n";
	return;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while (T--)
		solve();
	return 0;
}

