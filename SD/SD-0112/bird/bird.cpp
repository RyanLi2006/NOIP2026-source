#include <bits/stdc++.h>

using namespace std;

#define int long long

constexpr int N = 5005,mod = 1e9 + 7;

int a[N];
inline int ksm(int x,int y){
	int mul = 1;
	while(y){
		if(y & 1){
			mul = mul * x % mod;
		}
		x = x * x % mod; y >>= 1;
	}
	return mul;
}

int f[N * N],n,g[N * N],s[N * N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	int c,t,p;
	std::cin >> c >> t;
	while(t -- ){
		std::cin >> n >> p;
		for(int i = 1; i <= n; ++ i){
			std::cin >> a[i];
		}
		for(int i = 0; i <= n * n; ++ i){
			f[i] = g[i] = 0;
		}
		g[0] = 1; s[0] = 1;
		for(int i = 1; i <= n * n; ++ i){
			s[i] = (s[i - 1] + g[i]) % mod;
		}
		for(int i = 1; i <= n; ++ i){
			for(int j = 1; j <= n * n; ++ j){
				f[j] = s[j];
				if(j > n){
					f[j] = (f[j] + mod - s[j - n - 1]) % mod;
				}
//				for(int k = 0; k <= n; ++ k){
//					if(j - k >= 0){
//						f[j] = (f[j] + g[j - k]) % mod;
//					}
//				}
			}
			for(int j = 0; j <= n * n; ++ j){
				g[j] = f[j];
			}
			for(int j = 1; j <= n * n; ++ j){
				s[j] = (s[j - 1] + g[j]) % mod;
			}
		}
		int ans = 0;
		
		for(int i = 0; i <= n * n; ++ i){
//			std::cout << i << ' ' << g[i] << '\n';
			ans = (ans + ksm(p,i) * g[i] % mod) % mod;
		}
		std::cout << ans << '\n';
//		break;
	}
	return 0;
} 
