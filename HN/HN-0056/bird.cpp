// Happy! Lucky! Dochy!
# include <bits/stdc++.h>
# define int long long 
using namespace std ; 
constexpr int N = 5005 , mod = 1e9 + 7 ; 
int cid , T , n , p , a[N] , val[N] , t[N] , res ;
int qpw ( int a , int b ) { int z = 1 ; for ( ; b ; b >>= 1 ) { if ( b & 1 ) z = 1ll * z * a % mod ; a = 1ll * a * a % mod ; } return z % mod ; }
void dfs ( int u ) {
	if ( u == n + 1 ) {
		bool flg = 1 ; int S = 0 ; 
		for ( int i = 1 ; i <= n ; ++ i ) t[i] = a[i] ; 
		for ( int tt = 1 ; tt <= n ; ++ tt ) {
			for ( int i = 1 ; i <= n ; ++ i ) {
				if ( t[i] == val[i] ) continue ; 
				int l = min ( i , val[i] ) , r = max ( i , val[i] ) ; 
				if ( l <= 0 ) { flg = 0 ; break ; }
				for ( int j = l ; j <= r ; ++ j ) t[j] = val[i] ; 
			}
			for ( int i = n ; i >= 1 ; -- i ) {
				if ( t[i] == val[i] ) continue ; 
				int l = min ( i , val[i] ) , r = max ( i , val[i] ) ; 
				if ( l <= 0 ) { flg = 0 ; break ; }
				for ( int j = l ; j <= r ; ++ j ) t[j] = val[i] ; 
			}
		}
		for ( int i = 1 ; i <= n ; ++ i ) flg &= ( t[i] == val[i] ) , S += val[i] ; 
		if ( flg ) {
			for ( int i = 1 ; i <= n ; ++ i ) cerr << val[i] << " " ; 
			cerr << "\n" ; 
			res += qpw ( p , S ) , res %= mod ; 
		}
		return ; 
	}
	for ( int i = 0 ; i <= n ; ++ i ) val[u] = i , dfs ( u + 1 ) ; 
}
void solve () {
	res = 0 ; 
	cin >> n >> p ; for ( int i = 1 ; i <= n ; ++ i ) cin >> a[i] ;
	dfs ( 1 ) ; return cout << res % mod << "\n" , void () ; 
}
signed main () {
	ios::sync_with_stdio ( false ) , cin.tie ( 0 ) ; 
	freopen ( "bird.in" , "r" , stdin ) , freopen ( "bird.out" , "w" , stdout ) ; 
	cin >> cid >> T ; while ( T -- ) solve () ; return 0 ; 
}
// 搞半天原来自己只会 n * n ^{n} /qiang，无敌了，你们开心了吧，反正我是开心了/ll
// 无所大/ll