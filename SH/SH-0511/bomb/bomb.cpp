#include <bits/stdc++.h>
using namespace std ;
int c , t , n , q , a [ 200005 ] , w ;
int main ( ) {
	freopen ( "bomb.in" , "r" , stdin ) ;
	freopen ( "bomb.out" , "w" , stdout ) ;
	cin >> c >> t ;
	while ( t-- ) {
		cin >> n >> q ;
		for ( int i = 1 ; i <= n ; i++ ) {
			cin >> a [ i ] >> c ;
		}
		sort ( a + 1 , a + n + 1 ) ;
		for ( int i = 1 ; i <= q ; i++ ) {
			cin >> w >> c ;
			if ( w + c < 2 * n - 4 ) cout << a [ min ( 2 * n - w - c - 4 , n - 1 ) ] << ' ' ;
			else cout << "0 " ;
		}
		cout << '\n' ;
	}
	return 0 ;
}
//²»ÊÇ×Ï/ºÚÎÒ³Ô 
