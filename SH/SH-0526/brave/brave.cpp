#include <bits/stdc++.h>
using namespace std;
long long n,q,a[500002],mxa,x[500002],tol[500002],tor[500002],sum[500002];
long long find ( long long y ) {
	long long l = 1 , r = n , ret = n + 1 ;
	while ( l <= r ) {
		long long mid = ( l + r ) / 2 ;
		if ( x[mid] >= y ) ret = mid , r = mid - 1 ;
		else l = mid + 1 ;
	}
	return ret ;
}
void solve () {
	cin >> n >> q;
	mxa = 0 , sum[0] = 0 , a[0] = a[n+1] = 1e18 + 7 ;
	for ( long long i=1 ; i<=n ; i++ ) {
		cin >> a[i] ;
		mxa = max ( mxa , a[i] ) , sum[i] = sum[i-1] + a[i] , tol[i] = tor[i] = i ;
	}
	for ( long long i=1 ; i<=n ; i++ ) cin >> x[i] ;
	for ( long long i=2 ; i<=n ; i++ ) {
		while ( a[i] * 2 >= a[tol[i]-1] ) tol[i] = tol[tol[i]-1] ;
	}
	for ( long long i=n-1 ; i>=1 ; i-- ) {
		while ( a[i] * 2 >= a[tor[i]+1] ) tor[i] = tor[tor[i]+1] ;
	}
	x[0] = -1e18 - 7 , x[n+1] = 1e18 + 7 ;
	while ( q-- ) {
		long long b,y,r,p=1;
		cin >> b >> y >> r ;
		long long now = find ( y ) , l = now - 1 ;
		r -= ( x[now] - y ) ;
		if ( now == n + 1 or r < 0 ) {
			cout << b ;
			if ( q ) cout << " " ;
			continue ;
		}
		while ( r >= 0 ) {
			if ( a[now] > b ) {
				if ( a[l] > b or l == 0 or l == n + 1 ) break ;
				r -= abs ( x[l] - x[now] ) ;
				if ( r < 0 ) break ;
				swap ( now , l ) ;
				p *= -1 ;
			}
			if ( p == 1 ) {
				long long nnow = tor[now] + 1 ;
				if ( r < x[nnow] - x[now] ) {
					nnow = find ( x[now] + r + 1 ) - 1 ;
					b += sum[nnow] - sum[now-1] ;
					break ;
				}
				b += sum[nnow-1] - sum[now-1] , r -= ( x[nnow] - x[now] ) , now = nnow ;
				if ( b > mxa ) {
					nnow = find ( x[now] + r + 1 ) - 1 ;
					b += sum[nnow] - sum[now-1] ;
					break ;
				}
			}
			else {
				long long nnow = tol[now] - 1 ;
				if ( r < x[now] - x[nnow] ) {
					nnow = find ( x[now] - r ) ;
					b += sum[now] - sum[nnow-1] ;
					break ;
				}
				b += sum[now] - sum[nnow] , r -= ( x[now] - x[nnow] ) , now = nnow ;
				if ( b > mxa ) {
					nnow = find ( x[now] - r ) ;
					b += sum[now] - sum[nnow-1] ;
					break ;
				}
			}
		}
		cout << b ;
		if ( q ) cout << " " ;
	}
	cout << endl ;
	return ;
}
int main () {
	freopen ( "brave.in" , "r" , stdin ) ;
	freopen ( "brave.out" , "w" , stdout ) ;
	long long c,t;
	cin >> c >> t;
	while ( t-- ) solve () ;
	return 0;
}
