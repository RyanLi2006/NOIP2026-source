#include <bits/stdc++.h> 
#define ll long long 
#define rep(i, j, k) for (int i = j; i <= k; i++) 
#define dow(i, j, k) for (int i = j; i >= k; i--) 

ll gcd(ll x, ll y) {
	if (y == 0) return x; 
	return gcd(y, x % y); 
}
ll getlcm(ll x, ll y) {
	return x / gcd(x, y) * y; 
}
ll solve(int x, int y, ll dif) {
	int k = (x + dif - 1) / dif * dif; 
	ll res2 = getlcm(k, y + (k - x)); 
	k = (y + dif - 1) / dif * dif; 
	res2 = std::min(res2, getlcm(x + (k - y), k)); 
	return res2; 
}

int C, t; 
ll x, y; 

signed main() {
	freopen("chord.in", "r", stdin); 
	freopen("chord.out", "w", stdout); 
	
	scanf("%d%d", &C, &t); 
	while (t--) {
		scanf("%lld%lld", &x, &y); 
		if (x == y) {
			printf("%lld\n", x); continue; 
		}
		if (x > y) std::swap(x, y); 
		ll dif = y - x; 
		ll res = getlcm(x, y); 
		for (ll i = 1; i * i <= dif; i++) {
			if (dif % i == 0) {
				res = std::min(res, solve(x, y, i)); 
				res = std::min(res, solve(x, y, dif / i)); 
			}
		}
		printf("%lld\n", res); 
	}
	
	return 0; 
}//100
/*
a, b
求min(lcm(a + x, b + x))



*/