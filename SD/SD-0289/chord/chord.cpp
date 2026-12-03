#include <bits/stdc++.h>

typedef long long ll;
const ll MAXN = 2e5 + 5;

ll read() {
	ll x = 0, f = 1; char c = getchar();
	while(c < '0' || c > '9') {if(c == '-') f = -1; c = getchar();}
	while(c >= '0' && c <= '9') {x = (x << 1) + (x << 3) + c - '0'; c = getchar();}
	return x * f;
}

bool prime(ll x) {
	for (int i = 2; i * i <= x; i++) {
		if(x % i == 0)
			return false;
	}
	return true;
}

void solve() {
	ll a = read(), b = read();
	if(a > b)
		std::swap(a, b);
	ll g = std::__gcd(a, b);
	a /= g, b /= g;
	ll del = b - a;
	if(del == 0) {
		std::cout << b * g << '\n';
		return ;
	}
	if(del == 1) {
		std::cout << a * b * g << '\n';
		return ;
	}
	if(del > a) {	
		if(prime(del)) {
			ll ans = b / del * del;
			if(b % a)
				ans += del;
			std::cout << ans * g << '\n';
			return ;
		}
		for (ll i = a; ; i++) {
			if(del % i == 0) {
				std::cout << (b + i - a) * g << '\n';
				return ;
			}
		}
	}
	else {
		ll x = del - a % del;
		if(a % del == 0)
			del = 0;
		a += x; b += x;
		std::cout << a * b / std::__gcd(a, b) * g << '\n';
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	ll c = read(), T = read();
	while(T--)
		solve();
	return 0;
}

