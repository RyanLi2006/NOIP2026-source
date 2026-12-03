#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll a, b, d;
vector<ll> fac;

void solve() {
	cin >> a >> b;
	if (a < b) swap(a, b);
	d = a - b;
	if (a == b) {
		cout << a << '\n';
		return;
	}
	for (ll i = 1; i * i <= d; i++) {
		if (d % i == 0) {
			fac.push_back(i);
			if (i * i != d) fac.push_back(d / i);
		}
	}
	ll na, nb, ans = 1e18 + 10;
	for (auto val : fac) {
		na = (a + val - 1) / val * val;
		nb = (b + val - 1) / val * val;
		ans = min(ans, na * nb / val);
	}
	cout << ans << '\n';
	fac.clear();
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t; cin >> c >> t;
	while (t--) solve();
	return 0;
}

/*
考虑到 a - b 是不变的，gcd 只能从 a - b 的因数中得来。
要开ll
*/
