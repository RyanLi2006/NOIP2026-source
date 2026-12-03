#include <iostream>

typedef long long ll;

constexpr ll MOD = 1e9+7;

ll qpow(ll n, ll k) {
	ll result = 1;
	n %= MOD;
	while(k) {
		if(k & 1) {
			result = result * n % MOD;
		}
		n = n * n % MOD;
		k >>= 1;
	}
	return result % MOD;
}

std::vector<ll> a;

void dfs(

int main() {
	ll c, t;
	std::cin >> c >> t;
	while(t--) {
		ll n, p;
		std::cin >> n >> p;
		a.resize(n + 1);
		for(ll i = 1; i <= n; std::cin >> a[i++]);
	return 0;
}
