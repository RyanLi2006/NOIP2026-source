#include <bits/stdc++.h>

using namespace std;

namespace my {
	constexpr int N = 1e6 + 10;
	constexpr int INF = 0x3f3f3f3f;
	constexpr long long INFLL = 0x3f3f3f3f3f3f3f3f;

	typedef long long ll;
	
	inline ll gcd(ll m, ll n) {
		while (n) {
			ll r = m % n;
			m = n; n = r;
		}
		
		return m;
	}
	
	inline ll lcm(ll m, ll n) {
		return m / gcd(m, n) * n;
	}
	
	// 求因数 
	inline void divide(ll val, vector <ll>& res) {
		res.clear();
		
		for (ll i = 1; i * i <= val; i++)
			if (val % i == 0) {
				res.push_back(i);
				if (i * i != val) res.push_back(val / i);
			}
	}
	
	inline ll up(ll val, ll mod) {
		return val % mod == 0 ? 0 : mod - val % mod;
	}

	inline void main() {
		#ifndef LOCAL
			freopen("chord.in", "r", stdin);
			freopen("chord.out", "w", stdout);
		#endif

		int C, T; scanf("%d%d", &C, &T);
		while (T--) {
			ll a, b; scanf("%lld%lld", &a, &b);
			if (a > b) swap(a, b);
			
			if (a == b) {
				printf("%lld\n", a);
				continue;
			}			
			
			ll delta = b - a;	// |b - a|
			vector <ll> fd; divide(delta, fd);	// gcd 的所有可能取值 
			
			ll ans = INFLL;
			for (int g : fd) {
				ll a0 = a + up(a, g);
				ll b0 = b + up(b, g);
				
				ans = min(ans, lcm(a0, b0));
			}
			
			printf("%lld\n", ans);
		}

		#ifndef LOCAL
			fclose(stdin);
			fclose(stdout);
		#endif
	}
}

int main() {
	my::main();

	return 0;
}

