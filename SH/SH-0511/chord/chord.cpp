#include <bits/stdc++.h>
using namespace std ;
long long c , t , a , b , x , ans ;
int main ( ) {
	freopen ( "chord.in" , "r" , stdin ) ;
	freopen ( "chord.out" , "w" , stdout ) ;
	cin >> c >> t ;
	while ( t-- ) {
		cin >> a >> b ;
		if ( a > b ) swap ( a , b ) ;
		if ( b - a == 1 ) {
			cout << a * b << endl ;
			continue ;
		}
		if ( b % a == 0 ) {
			cout << b << endl ;
			continue ;
		}
		c = b - a ;
		ans = a / __gcd ( a , b ) * b ;
		for ( int i = 2 ; i <= sqrt ( c ) ; i++ ) {
			if ( c % i == 0 && a < i ) {
				ans = min ( b + i - b % i , ans ) ;
			}
			if ( c % i == 0 && a < c / i ) {
				long long j = c / i ;
				ans = min ( b + j - b % j , ans ) ;
			}
		}
		x = c - b % c ;
		a += x , b += x ;
		ans = min ( a / c * b , ans ) ;
		cout << ans << endl ;
	}
	return 0 ; 
} 
//我真服了 我这第一题到底是过了还是没过啊
//40min写了这一大坨 
