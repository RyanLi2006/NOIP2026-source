#include <bits/stdc++.h>
using namespace std ;
const int mxn = 5e5 + 5 ;
long long c , t , n , q , a [ mxn ] , sum [ mxn ] , ll [ mxn ] , rr [ mxn ] , x [ mxn ] , b , y , z ;
int main ( ) {
	freopen ( "brave.in" , "r" , stdin ) ;
	freopen ( "brave.out" , "w" , stdout ) ;
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> t ;
	while ( t-- ) {
		cin >> n >> q ;
		for ( int i = 1 ; i <= n ; i++ ) cin >> a [ i ] ;
		for ( int i = 1 ; i <= n ; i++ ) sum [ i ] = sum [ i - 1 ] + a [ i ] ;
		a [ 0 ] = 1e9 + 7 ;
		a [ n + 1 ] = 1e9 + 7 ;
		for ( int i = 1 ; i <= n ; i++ ) {
			ll [ i ] = i ;
			while ( a [ i ] >= a [ ll [ i ] - 1 ] ) ll [ i ] = ll [ ll [ i ] - 1 ] ;
		}
		for ( int i = n ; i >= 1 ; i-- ) {
			rr [ i ] = i ;
			while ( a [ i ] >= a [ rr [ i ] + 1 ] ) rr [ i ] = rr [ rr [ i ] + 1 ] ;
		}
		for ( int i = 1 ; i <= n ; i++ ) cin >> x [ i ] ;
		while ( q-- ) {
			cin >> b >> y >> z ;
			long long l = 1 , r = n ;
			while ( l <= r ) {
				int mid = ( l + r ) / 2 ;
				if ( y < x [ mid ] ) r = mid - 1 ;
				else l = mid + 1 ; 
			}
			//cout << l << ' ' << r << endl ;
			swap ( l , r ) ;
			if ( l == n ) {
				cout << b ;
				if ( q != 0 ) cout << ' ' ;
				continue ;
			}
			bool f = 1 ;
			while ( z ) {
				if ( f == 1 ) {
					if ( r == n + 1 ) break ;
					if ( x [ r ] - y > z ) break ;
					else {
						z -= x [ r ] - y ;
						y = x [ r ] ;
						if ( b >= a [ r ] ) {
							if ( x [ rr [ r ] ] - y > z ) {
								b += a [ r ] ;
								r++ ;
							}
							else {
								z -= x [ rr [ r ] ] - y ;
								y = x [ rr [ r ] ] ;
								b += sum [ rr [ r ] ] - sum [ r - 1 ] ;
								r = rr [ r ] + 1 ;
							}
						}
						else {
							if ( b >= a [ l ] ) f = 0 ;
							else break ;
						}
					}
				}
				if ( f == 0 ) {
					if ( l == 0 ) break ;
					if ( y - x [ l ] > z ) break ;
					else {
						z -= y - x [ l ] ;
						y = x [ l ] ;
						if ( b >= a [ l ] ) {
							if ( y - x [ ll [ l ] ] > z ) {
								b += a [ l ] ;
								l-- ;
							}
							else {
								z -= y - x [ ll [ l ] ] ;
								y = x [ ll [ l ] ] ;
								b += sum [ l ] - sum [ ll [ l ] - 1 ] ;
								l = ll [ l ] - 1 ;
							}
						}
						else {
							if ( b >= a [ r ] ) f = 1 ;
							else break ;
						}
					}
				}
			}
			cout << b ;
			if ( q != 0 ) cout << ' ' ;
		}
			//cout << t << 'a' << i << endl ; 
		cout << '\n' ;
	}
	return 0 ; 
} 
/*
t2也是神了
先40min拿暴力写了部分分
想着随便优化一下 ，结果20min写了个我也不知道有没有ac的雷霆 
woc这大样例魔了10：46突然发现我代码里t和z两个变量的调用完全是乱的，而且循环全用的i，变量全是冲突，这尼玛大样例全过 
*/ 
