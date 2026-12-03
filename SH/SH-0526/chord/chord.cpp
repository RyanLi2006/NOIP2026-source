#include <bits/stdc++.h>
using namespace std;
long long a,b,c,ans;
void solve1 ( long long x ) {
	long long na = ( a + x - 1 ) / x * x ;
	long long nb = ( b + x - 1 ) / x * x ;
	ans = min ( ans , na * nb / x ) ;
}
void solve () {
	cin >> a >> b;
	if ( a == b ) {
		cout << a << endl;
		return ;
	}
	c = abs ( a - b ) , ans = a * b ;
	for ( long long i=1 ; i*i<=c ; i++ ) {
		if ( c % i != 0 ) continue ;
		solve1 ( i ) ;
		solve1 ( c / i ) ;
	}
	cout << ans << endl;
	return ;
}
int main () {
	freopen ( "chord.in" , "r" , stdin ) ;
	freopen ( "chord.out" , "w" , stdout ) ;
	long long c,t;
	cin >> c >> t;
	while ( t-- ) solve () ;
	return 0;
}
