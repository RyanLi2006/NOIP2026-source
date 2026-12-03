#include <bits/stdc++.h>
using namespace std;
long long n,p,a[5002],dp[2][5002],ans;
const long long mod = 1e9 + 7 ;
long long qpow ( long long x , long long y ) {
	if ( y == 0 ) return 1ll ;
	long long t = qpow ( x , y / 2 ) ;
	if ( y % 2 == 0 ) return ( t * t ) % mod ;
	return ( ( t * t ) % mod * x ) % mod ;
}
void solve () {
	cin >> n >> p ;
	for ( long long i=1 ; i<=n ; i++ ) cin >> a[i] ;
	for ( long long i=0 ; i<=n ; i++ ) dp[(n+1)&1][i] = 0 ;
	dp[(n+1)&1][n+1] = 1 ;
	for ( long long i=n ; i>=1 ; i-- ) {
		for ( long long j=0 ; j<=n ; j++ ) dp[i&1][j] = 0 ;
		for ( long long j=i+1 ; j<=n+1 ; j++ ) {
			for ( long long k=i ; k<j ; k++ ) {
				dp[i&1][j] = ( dp[i&1][j] + dp[(i+1)&1][j] * qpow ( p , k ) % mod ) % mod ;
			}
			for ( long long k=1 ; k<i ; k++ ) {
				if ( k == a[i] ) continue ;
				dp[i&1][i] = ( dp[i&1][i] + dp[(i+1)&1][j] * qpow ( p , k ) % mod ) % mod ;
			}
			dp[i&1][i] = ( dp[i&1][i] + dp[(i+1)&1][j] * qpow ( p , a[i] ) % mod ) % mod ;
		}
	}
	ans = 0 ;
	for ( long long i=1 ; i<=n+1 ; i++ ) ans += dp[1][i] ;
	cout << ans << endl;
}
int main () {
	freopen ( "bird.in" , "r" , stdin ) ;
	freopen ( "bird.out" , "w" , stdout ) ;
	long long c,t;
	cin >> c >> t;
	while ( t-- ) solve () ;
	return 0;
}
