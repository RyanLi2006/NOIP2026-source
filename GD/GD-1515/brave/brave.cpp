#include<bits/stdc++.h>
#define ll long long
using namespace std ;
const int N = 5e5 + 7 ;
int c , t ;
int n , q ;
int a [ N ] , x [ N ] ;
int qz [ N ] ;
int st [ N ] [ 21 ] ;
int query ( int l , int r ) {
	int g = __lg ( r - l + 1 ) ;
	return max ( st [ l ] [ g ] , st [ r - ( 1 << g ) + 1 ] [ g ] ) ;
}
int main (){
	freopen ( "brave.in" , "r" , stdin ) ;
	freopen ( "brave.out" , "w" , stdout ) ;
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin >> c >> t ;
	while ( t -- ) {
		cin >> n >> q ;
		for ( int i = 1 ; i <= n ; i ++ ) {
			cin >> a [ i ] ;
			st [ i ] [ 0 ] = a [ i ] ;
			qz [ i ] = qz [ i - 1 ] + a [ i ] ;
		}
		for ( int k = 1 ; k < 20 ; k ++ ) {
			for ( int i = 1 ; i + ( 1 << k ) - 1 <= n ; i ++ ) {
				st [ i ] [ k ] = max ( st [ i ] [ k - 1 ] , st [ i + ( 1 << ( k - 1 ) ) ] [ k - 1 ] ) ;
			}
		}
		for ( int i = 1 ; i <= n ; i ++ ) cin >> x [ i ] ;
		while ( q -- ) {
			ll b , y , t ;//攻击力,坐标，挑战的时长
			bool dir = 0 ;//0 -> right , 1 -> left
			cin >> b >> y >> t ;
			int l = 0 , r = 0 ;
			ll res = b ;
			int id = lower_bound ( x + 1 , x + 1 + n , y ) - x ;
			if ( id >= 1 && id <= n && a [ id ] > b && a [ id - 1 ] > b ) t = 0 ;
			if ( id >= 1 && id <= n && x [ id ] - y > t ) t = 0 ;
			while ( t ) {
				if ( dir && ( l == 1 || y < x [ 1 ] ) ) break ;
				if ( ! dir && ( r == n || y > x [ n ] ) ) break ;	
				if ( l && r && a [ l - 1 ] > b && a [ r + 1 ] > b ) break ;
				if ( ! dir ) {
					int le = lower_bound ( x + 1 , x + 1 + n , y ) - x ;
					int ri = n ;
					int st = le , ed = ri ;
					int mid ;
					while ( le <= ri && t ) {
						mid = le + ri >> 1 ;
						if ( ( ! l && ! r && query ( st , mid ) > b ) || ( l && r && query ( r + 1 , mid ) > b ) ) {
							ri = mid - 1 ;
						} else {
							if ( ! l && ! r ) {
								if ( x [ mid ] - y > t ) {
									ri = mid - 1 ;
									continue ;
								} else {
									b += qz [ mid ] - qz [ st - 1 ] ;
									l = st , r = mid ;
									t -= ( x [ mid ] - y ) ;
									y = x [ mid ] ;
								}
							} else {
								if ( x [ mid ] - y > t ) {
									ri = mid - 1 ;
									continue ;
								} else {
									b += qz [ mid ] - qz [ r ] ;
									r = mid ;
									t -= ( x [ mid ] - y ) ;
									y = x [ mid ] ;
								}
							}
							le = mid + 1 ;
						}
					}
					if ( r != n ) dir = 1 ;
					if ( l > 1 && y - x [ l - 1 ] > t ) break ;
				} else {
					int le = 1 ;
					int ri = lower_bound ( x + 1 , x + 1 + n , y ) - x - 1 ;
					int st = le , ed = ri ;
					int mid ;
					while ( le <= ri && t ) {
						mid = le + ri >> 1 ;
						if ( ( ! l && ! r && query ( mid , ed ) > b ) || ( l && r && query ( mid , r ) > b ) ) {
							le = mid + 1 ;
						} else {
							if ( ! l && ! r ) {
								if ( y - x [ mid ] > t ) {
									le = mid + 1 ;
									continue ;
								} else {
									b += qz [ ed ] - qz [ mid - 1 ] ;
									l = mid , r = ed ;
									t -= ( y - x [ mid ] ) ;
									y = x [ mid ] ; 
								}	
							} else {
								if ( y - x [ mid ] > t ) {
									le = mid + 1 ;
									continue ;
								} else {
									b += qz [ l ] - qz [ mid - 1 ] ;
									l = mid ;
									t -= ( y - x [ mid ] ) ;
									y = x [ mid ] ;
								}	
							}
							ri = mid - 1 ;
						}
					}
					if ( l != 1 ) dir = 0 ;
					if ( r < n && x [ r + 1 ] - y > t ) break ;
				}
			}
			cout << b << ' ' ;
		}
		cout<< '\n' ;
	}
	return 0;
}

