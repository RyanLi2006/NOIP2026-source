#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int INF = 2e9;

ll a, b;

ll gcd(ll x, ll y) {
	return !y ? x : gcd(y, x % y);
}

ll calc(ll x, ll y, ll div) {
	if (x % div == 0) return x / div * y;
	ll delta = div - (x % div);
	x += delta, y += delta;
	return x / div * y;
}

void Solve() {
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return;
	}
	if (a > b) swap(a, b);
	int d = b - a;
	if (a % d == 0) {
		cout << a / d * b << '\n';
		return;
	}
	if (a < d) {
		int mi = INF;
		for (int i = 1; i * i <= d; i++) {
			if (d % i == 0) {
				if (i >= a) mi = min(mi, i);
				if (d / i >= a) mi = min(mi, d / i);
			}
		}
		cout << b + mi - a << '\n';
	} else {
		ll ans = a / gcd(a, b) * b;
		for (int i = 1; i * i <= d; i++) {
			if (d % i == 0) {
				ans = min({ans, calc(a, b, i), calc(a, b, d / i)});
			}
		}
		cout << ans << '\n';
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c, T;
	for (cin >> c >> T; T--; Solve());
	return 0;
}