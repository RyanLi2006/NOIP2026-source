#include <bits/stdc++.h>

using namespace std;

namespace my {
	constexpr int N = 5000 + 10;
	constexpr int INF = 0x3f3f3f3f;
	constexpr long long INFLL = 0x3f3f3f3f3f3f3f3f;
	constexpr int MOD = 1e9 + 7;

	typedef long long ll;
	
	ll fast_pow(ll base, ll expo) {
		if (expo == 0) return 1;
		
		ll ans = fast_pow(base, expo >> 1);
		ans = ans * ans % MOD;
		
		if (expo & 1) ans = ans * base % MOD;
		
		return ans;
	}
	
	int a[N];
	ll f[N][N];
	
	ll dfs(int l, int r, ll p) {
		if (l == r) return fast_pow(a[l], p);
		
		
	}

	inline void main() {
		#ifndef LOCAL
			freopen("bird.in", "r", stdin);
			freopen("bird.out", "w", stdout);
		#endif

		int C, T; scanf("%d%d", &C, &T);
		while (T--) {
			int n; ll p; scanf("%d%lld", &n, &p);
			
			for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
			
			ll ans = 0;
			 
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

