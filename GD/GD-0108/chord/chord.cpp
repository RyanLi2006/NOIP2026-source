#include <bits/stdc++.h>
namespace cjdst{
	typedef long long ll;
	typedef unsigned long long ull;
	typedef std::pair <int, int> pii;
	typedef std::pair <ll, ll> pll;
	
	void init(){
		std::ios::sync_with_stdio(0);
		std::cin.tie(0), std::cout.tie(0);
	}
	
	// 代码之力状题 
	// 给定 x, y 求 min lcm(x+z, y+z) 
	// T(sqrt(V) + sigma(V)logn) 能过 
	
	ll lcm(ll n, ll m){
		return n / std::__gcd(n, m) * m;
	}
	
	ll f(ll n, ll m, ll i){
		ll nn = (n + i - 1) / i * i, mm = (m + i - 1) / i * i;
		// std::cout << i << ' ' << nn << ' ' << mm << '\n';
		return lcm(nn, mm);
	}
	
	void solve(){
		ll n, m;
		std::cin >> n >> m;
		if(n < m) std::swap(n, m);
		ll ans = lcm(n, m), dis = n - m;
		for(ll i = 1; i * i <= dis; i++){
			if(dis % i == 0){
				ans = std::min(ans, f(n, m, i));
				ans = std::min(ans, f(n, m, dis / i));
			}
		}
		std::cout << ans << '\n';
	}
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cjdst::init();
	int c, T = 1;
	std::cin >> c >> T;
	for(int _ = 1; _ <= T; _++){
		cjdst::solve();
	}
}
