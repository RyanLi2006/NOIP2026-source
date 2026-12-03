// Created by YoungL
// Date: 11/28/2026
#include <bits/stdc++.h> 
//#define ONLINE_JUDGE
#define FILENAME "chord"

using ll = long long; 
int c, t;

ll gcd(ll a, ll b) {
	return b == 0 ? a : gcd(b, a % b);
}

void solve() {
	ll a, b;
	std::cin >> a >> b;
	if (a > b) std::swap(a, b);
	if (a == b) {
		std::cout << a << "\n";
	} else if (a + 1 == b) {
		std::cout << a * b << "\n";
	} else if (b <= 1000 and c != 100) { // c != 100 is for test
		ll ans = LLONG_MAX;
		for (int x = 0; x <= b; ++x) {
			ll A = a + x;
			ll B = b + x;
			ll g = gcd(A, B);
			ll now = A / g * B;
			ans = std::min(ans, now);
		}
		std::cout << ans << "\n";
	} else {
		ll ans = LLONG_MAX;
		ll d = b - a;
		
		auto test = [&](ll i) {
			ll A = ((a - 1) / i + 1) * i;
			ll B = b + (A - a);
			ll g = gcd(A, B);
			ll now = A / g * B;
			ans = std::min(ans, now);
		};
		
		for (ll i = 1; i * i <= d; ++i) {
			if (d % i != 0) continue;
			test(i);
			if (i * i != d) {
				test(d / i);
			}
		}
		std::cout << ans << "\n";
	}
}

int main() {
#ifndef ONLINE_JUDGE
	freopen(FILENAME ".in", "r", stdin);
	freopen(FILENAME ".out", "w", stdout);
#endif

	std::cin.tie(0);
	std::cout.tie(0);
	std::ios::sync_with_stdio(0);
	
	std::cin >> c >> t;
	while (t--) solve();
	
	return 0;
}

