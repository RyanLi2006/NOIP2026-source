#include<bits/stdc++.h>
using namespace std ;

int c , t ;

long long find(long long a , long long b) {
	if ( a > b ) {
		if ( a % b == 0 ) {
			return a ;
		}
	}
	if ( a < b ) {
		if ( b % a == 0 ) {
			return b ;
		}
	}
}

void start () {
	long long a , b = 0 ;
	long long c , d = 0 ;
	bool judge = false ;
	cin >> a >> b ;
	c = a ;
	d = b ;
	if ( a == b ) {
		cout << a << endl ;
		return ;
	}
	if ( a - b == 1 || b - a == 1 ) {
		cout << a * b << endl ;
		return ;
	}
	long long ans = a*b ;
	while( !judge ) {
		if ( find(a , b) < ans ) {
			ans = find(a , b) ;
		}
		a ++ ;
		b ++ ;
		if ( max(a , b) > c * d ) {
			break ;
		}
	}
	
}

long long cha(long long a , long long b , long long u) {
	long long ans = 0 ;
	long long st = 1 ; 
	long long en = b/u + 1 ;
	long long mid = (st + en) / 2 ;
	while ( st <= en ) {
		if ( mid * u > a ) {
			en = mid - 1 ;
			ans = mid ;
		}
		else {
			st = mid + 1 ;
		}
		mid = (st + en) / 2 ;
	}
	return ans ;
}

int main () {
	freopen("chord.in" , "r" , stdin) ;
	freopen("chord.out" , "w" , stdout) ;
	cin >> c >> t ;
	if ( c >= 16 && c <= 18 ) {
		for ( int linshi = 1 ; linshi <= t ; linshi ++ ) {
			long long m , n = 0 ;
			cin >> m >> n ;
			long long d = 0 ;
			if ( m > n ) {
				d = m - n ;
			}
			else {
				d = n - m ;
			}
			
			if ( m % d == 0 ) {
				cout << m*n/d << endl ;
			}
			else {
				if ( m > n ) {
					long long ci = cha( n , m , d ) ;
					cout << d * ci * (ci+1) << endl ;
				}
				else {
					long long ci = cha( m , n , d ) ;
					cout << d * ci * (ci+1) << endl ;
				}
			}
		}
		return 0 ;
	} 
	
	for ( int linshi = 1 ; linshi <= t ; linshi ++ ) {
		start() ;
	}
	return 0 ;
}
