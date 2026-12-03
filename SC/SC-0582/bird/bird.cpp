#include <bits/stdc++.h>

using namespace std ;

using i64 = long long ;

int read () {
	int res = 0 , f = 1 ;
	char ch = getchar() ;
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1 ;
		ch = getchar() ;
	} 
	while (ch >= '0' && ch <= '9') {
		res = (res << 3) + (res << 1) + (ch - '0') ;
		ch = getchar() ;
	}
	return res * f ; 
}
const int mod = 1000000007 ;
i64 c , T , p ;
int n , a[5005] , b[5005] ;
bool vis[20][20][20] ;
//void dfs (int x) {
//	if ()
//	for (int i = 1 ; i <= n ; i++) {
//		for (int j = 1 ; j <= i ; j++) {
//			for (int k = i + 1 ; k <= n ; k++) {
//				if (vis[i][j][k]) continue ;
//				for (int l = j ; l <= k ; l++) b[l] = a[i] ;
//				dfs (x + 1) ;
//			}
//		}
//	}
//}
i64 qpow (i64 a , i64 b) {
	i64 res = 1 ;
	while (b) {
		if (b & 1) res = res * a % mod ;
		a = a * a % mod , b >>= 1 ;
	}
	return res ;
}
void solve () {
	n = read() , p = read() ;
	for (int i = 1 ; i <= n ; i++) b[i] = a[i] = read() ;
//	dfs (1) ;
	printf ("%lld\n" , qpow (n , n)) ;
}
int main () {
	freopen ("bird.in" , "r" , stdin) ;
	freopen ("bird.out" , "w" , stdout) ; 
	c = read() , T = read() ;
	while (T--) solve() ;
	return 0 ;
}


