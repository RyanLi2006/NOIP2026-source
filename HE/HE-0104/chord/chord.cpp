#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF = 1LL<<60;

int a, b, g;
ll l;
inline ll LCM(ll x, ll y) {
	ll G = __gcd(x, y);
	return 1ll * x / G * y;
}

namespace A {
	void sol() {
		cout << l << '\n';
	}
}
namespace B {
	ll ans;
	void sol() {
		ans = INF;
		for (int i = 0; i <= a - b; i++) {
			ans = min(ans, LCM((ll)a + i, (ll)b + i));
		}
		cout << ans << '\n';
	}
}
namespace C {
	bool ck(int num) {
		for (int i = 2; i * i <= num; i++) {
			if (num % i == 0) return false;
		}
		return true;
	}
	void sol() {
		ll ans = LCM(a, b);
		ll x = a - 2 * b;
		if (x <= 0) {
			cout << ans << '\n';
			return;
		}
		cout << min(ans, LCM((ll)a + x, (ll)b + x)) << '\n';
	}
}

void solve() {
	cin >> a >> b;
	if (a < b) swap(a, b);
	ll d = a - b;
	l = LCM(a, b);

	if (a == b) {
		cout << a << '\n';
		return;
	}
	if (a - b == 1) {
		A::sol();
		return;
	}
	if (d <= 10000) {
		B::sol();
		return;
	}
	if (C::ck(d)) {
		C::sol();
		return;
	}

	int x;
	for (int i = 1; 1ll * i * i <= d; i++) {
		int k = (b - 1) / i + 1;
		x = k * i - b;
		if (x >= 0) l = min(l, LCM((ll)a + x, (ll)b + x));
		int ii = d / i;
		k = (b - 1) / ii + 1;
		x = k * ii - b;
		if (x >= 0) l = min(l, LCM((ll)a + x, (ll)b + x));

	}
	cout << l << '\n';
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);

	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}

	return 0;
}
