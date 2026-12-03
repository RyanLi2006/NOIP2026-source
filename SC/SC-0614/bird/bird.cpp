#include<bits/stdc++.h>
#define int long long
using namespace std ;
const int N = 16 , MOD = 1e9 + 7 ;
int n , p , a[N] , dp[1 << N][N * N + 5] ;

int qpow(int a , int b , const int p) {
	int res = 1 ;
	while(b) {
		if(b & 1) {
			res = res * a % p ;
		}
		a = a * a % p ;
		b >>= 1 ;
	}
	return res ;
}

void solve() {
	cin >> n >> p ;
	for(int i = 0 ; i < n ; ++ i) {
		cin >> a[i] ;
	}
	for(int mask = 0 ; mask < 1 << n ; ++ mask) {
		for(int s = 0 ; s <= n * n ; ++ s) {
			dp[mask][s] = 0 ;
		} 
	}
	for(int mask = 0 ; mask < 1 << n ; ++ mask) {
		int sum = 0 ;
		for(int i = 0 ; i < n ; ++ i) {
			sum += (mask >> i & 1) * a[i] ;
		}
		dp[mask][sum] = 1 ;
	}
	for(int mask = 0 ; mask < 1 << n ; ++ mask) {
		for(int s = 0 ; s <= n * n ; ++ s) {
			for(int l = 0 ; l < n ; ++ l) {
				for(int r = l ; r < n ; ++ r) {
					int cnt1 = 0 ;
					for(int j = l ; j <= r ; ++ j) {
						cnt1 += mask >> j & 1 ;
					}
					for(int x = l + 1 ; x <= r + 1 ; ++ x) {
						for(int i = 1 << l ; i < 1 << (r + 1) ; ++ i) {
							int cnt2 = 0 , ok = 1 ;
							for(int j = l ; j <= r ; ++ j) {
								if((mask >> j & 1) == 1 && (i >> j & 1) == 0) {
									ok = 0 ;
									break ;
								}
								cnt2 += i >> j & 1 ;
							}
							if(ok == 0 || cnt1 >= cnt2) continue ;
							int ns = s + (cnt2 - cnt1) * x ;
							if(ns <= n * n) dp[i | mask][ns] = (dp[i | mask][ns] + dp[mask][s]) % MOD ;
						}
					}
				}
			}
		}
	}
	
	int ans = 0 ;
	for(int i = 0 ; i <= n * n ; ++ i) {
		ans = (ans + dp[(1 << n) - 1][i] * qpow(p , i , MOD)) % MOD ;
	}
	cout << ans <<'\n' ;
}

signed main() {
	freopen("bird.in" , "r" , stdin) ;
	freopen("bird.out" , "w" , stdout) ;
		
	ios_base::sync_with_stdio(0) ;
	cin.tie(0) , cout.tie(0) ;
	
	int c , T ;
	cin >> c >> T ;
	while(T --) {
		solve() ;
	}
	return 0 ;
}