#include<bits/stdc++.h>
#define ll long long
using namespace std ;
int c , t ;
int main (){
	freopen ( "chord.in" , "r" , stdin ) ;
	freopen ( "chord.out" , "w" , stdout ) ;
	cin >> c >> t ;
	while ( t -- ) {
		ll a , b , c ;
		cin >> a >> b ;
		ll res = 1e18 ;
		for ( int i = 0 ; i <= abs ( a - b ) ; i ++ ) res = min ( res , ( a + i ) * ( b + i ) / __gcd ( a + i , b + i ) ) ;
		cout << res << '\n' ;
	}
	return 0;
} 

