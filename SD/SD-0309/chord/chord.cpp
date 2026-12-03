#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll a_minus_b(ll a, ll b) {
	ll x = a - b - b;
	if (x < 0) {
		x = x + (-x / (a - b)) * (a - b);
	}
	if (x < 0) {
		x += a - b;
	}
	return (a + x) * (b + x) / (a - b);
}

ll b_minus_x(ll a, ll b) {
	ll n = a - b;
	ll x = 0x3f3f3f3f3f3f3f3f;
	for (ll i = 2; i * i <= n; ++i) {
		if (n % i == 0) {
			if (i >= b) x = min(x, i - b);
			if (n / i >= b) x = min(x, n / i - b);
		}
	}
	if (x == 0x3f3f3f3f3f3f3f3f) return -1;
	else return (a + x) * (b + x) / (x + b);
}

void solve() {
	ll a, b;
	scanf("%lld%lld", &a, &b);
	if (a < b) swap(a, b);
	if (a % b == 0) {
		printf("%lld\n", a);
		return;
	}
	ll res1 = a_minus_b(a, b);
	ll res2 = b_minus_x(a, b);
	if (res2 != -1) {
		res1 = min(res1, res2);
	}
	printf("%lld\n", res1);
}

int main() {
	freopen("chord.in", "r", stdin);
	// freopen
	freopen("chord.out", "w", stdout);
	// freopen
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--) {
		solve();
	}
	return 0;
}
