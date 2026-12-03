#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

ll a, b, d;

inline ll up(ll x, ll y) {
	if (x % y)
		return x / y + 1;
	return x / y;
} 

inline void calc(ll &res, ll g) {
	ll k = d / g;
	ll x = up(a, g), y = up(b, g);
	if (x + k >= y && (__int128)g * (__int128)x * (__int128)(x + k) <= (__int128)2e18)
		res = min(res, (ll)g * x * (x + k));
	if (y - k >= x && (__int128)g * (__int128)y * (__int128)(y - k) <= (__int128)2e18)
		res = min(res, (ll)g * y * (y - k));
}

inline void solve() {
	scanf("%lld%lld", &a, &b);
	if (a > b)
		swap(a, b);
	d = b - a;
	ll res = a * b;
	if ((a << 1) <= b) {
		for (int i = 1; 1LL * i * i <= d; i++)
			if (!(d % i)) {
				if ((ll)i >= a)
					res = min(res, b + (ll)i - a);
				if (d / ((ll)i) >= a)
					res = min(res, b + d / ((ll)i) - a);
			}
		printf("%lld\n", res);
	} else if (a == b)
		printf("%lld\n", b);
	else {
		for (int i = 1; 1LL * i * i <= d; i++) {
			if (d % i)
				continue;
			calc(res, (ll)i);
			calc(res, d / ((ll)i));
		}
		printf("%lld\n", res);
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int C, T;
	scanf("%d%d", &C, &T);
	while (T--)
		solve();
	return 0;
}
