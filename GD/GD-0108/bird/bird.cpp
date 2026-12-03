#include <bits/stdc++.h>
int c_, T = 1;
namespace cjdst{
	typedef long long ll;
	typedef unsigned long long ull;
	typedef std::pair <int, int> pii;
	typedef std::pair <ll, ll> pll;
	
	void init(){
		std::ios::sync_with_stdio(0);
		std::cin.tie(0), std::cout.tie(0);
	}
	
	// 写性质 B 吧这个 
	// 一个点可以分成被右边影响，被左边影响，它影响它自己 
	// 不存在 A_i>i,A_{i+1}<i+1 的情况 
	// 假了
	const ll N = 5000, M = 80, mod = 1e9 + 7;
	int a[N + 5], b[N + 5], c[N + 5];
	ll ksm[N + 5];
	ll dp[M + 5][M + 5][M + 5];
	ll n, p;
	std::map <int, int> mp;
	ll check(){
		for(int i = 1; i <= n; i++){
			c[i] = a[i];
		}
		for(int _ = 1; _ <= n; _++)
		for(int i = 1; i <= n; i++){
			if(c[i] != b[i]){
				if(!b[i]) return 0;
				for(int j = std::min(b[i], i); j <= std::max(b[i], i); j++){
					c[j] = b[i];
				}
			}
		}
		ll cur = 1;
		for(int i = 1; i <= n; i++){
			if(c[i] != b[i]) return 0;
			cur = cur * ksm[b[i]] % mod;
		}
		/*for(int i = 1; i <= n; i++){
			std::cout << b[i] << ' ';
		}
		std::cout << '\n';*/ 
		return cur;
	}
	ll fake_check(){
		for(int i = 1; i <= n; i++){
			if(!b[i]) return 0;
		}
		for(int i = 1; i < n; i++){
			for(int j = i + 1; j <= n; j++){
				if(b[i] > j - 1 && b[j] < j) return 0;
			}
		}
		for(int i = 1; i <= n; i++){
			std::cout << b[i] << ' ';
		}
		std::cout << '\n';
		return 1;
	}
	ll dfs(int cur){
		if(cur > n){
			return check();
		}
		ll ans = 0;
		for(int i = 0; i <= n; i++){
			b[cur] = i;
			ans = (ans + dfs(cur + 1)) % mod;
			b[cur] = 0;
		}
		return ans;
	}
	void solve_brute0(){
		std::cin >> n >> p;
		for(int i = 1; i <= n; i++){
			std::cin >> a[i];
		}
		ksm[0] = 1;
		for(int i = 1; i <= n; i++){
			ksm[i] = ksm[i - 1] * p % mod;
		}
		std::cout << dfs(1) << '\n';
	}
	void solve_A(){
		std::cin >> n >> p;
		for(int i = 1; i <= n; i++){
			std::cin >> a[i];
		}
		ksm[0] = 1;
		for(int i = 1; i <= n; i++){
			ksm[i] = ksm[i - 1] * p % mod;
		}
		for(int i = 1; i <= n; i++){
			dp[1][i][i] = ksm[i];
		}
		for(int i = 2; i <= n; i++){
			for(int j = 1; j <= n; j++){
				for(int k = 1; k <= n; k++){
					for(int l = 1; l <= n; l++){
						if(j < i && l > i - 1) continue;
						dp[i][j][std::max(j, l)] = (dp[i][j][std::max(j, l)] + dp[i - 1][k][l] * ksm[j]) % mod;
					}
					/*if(j > i){
						dp[i][j][1] = (dp[i][j][1] + (dp[i - 1][k][0] + dp[i - 1][k][1]) * ksm[j]) % mod;
					}else if(j < i){
						dp[i][j][0] = (dp[i][j][0] + dp[i - 1][k][0] * ksm[j]) % mod;
					}else{
						dp[i][j][0] = (dp[i][j][0] + dp[i - 1][k][0] * ksm[j]) % mod;
						dp[i][j][1] = (dp[i][j][1] + dp[i - 1][k][1] * ksm[j]) % mod;
					}*/
				}
				// std::cout << i << ' ' << j << ' ' << dp[i][j][0] << ' ' << dp[i][j][1] << '\n';
			}
		}
		ll ans = 0;
		for(int i = 1; i <= n; i++){
			for(int j = 1; j <= n; j++){
				ans = (ans + dp[n][i][j]) % mod;
			}
		}
		std::cout << ans << '\n';
		memset(dp, 0, sizeof(dp));
	}
	
	void solve_B(){
		
	}
	
	void solve(){
		if(c_ <= 2) solve_brute0();
		else if(c_ == 3) solve_A();
		// if(c_ == 10 || c_ == 12 || c_ == 13 || c_ == 20 || c_ == 21) solve_B();
	}
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cjdst::init();
	std::cin >> c_ >> T;
	for(int _ = 1; _ <= T; _++){
		cjdst::solve();
	}
}
