# include <bits/stdc++.h>
using namespace std ;

using ll = long long ;
using ull = unsigned long long ;
const ll INF = 9e18 ;
const int MOD = 1e9 + 7 ;
const double EPS = 1e-9 ;
const int MAXN = 2e5 + 7 ;

ll gcd ( ll a , ll b )
{
	if ( b == 0 )
	{
		return a ;
	}
	return gcd ( b , a % b ) ;
}
void solve ( )
{
	ll a , b ;
	cin >> a >> b ;
	if ( a < b ) swap ( a , b ) ;
	ll k = a - b , ans = a * b / gcd ( a , b ) ;
	vector < ll > mul ;
	for ( ll i = 1 ; i * i <= k ; ++ i )
	{
		if ( k % i == 0 && i * i != k )
		{
			mul . push_back ( i ) ;
			mul . push_back ( k / i ) ;
		}
		else if ( i * i == k )
		{
			mul . push_back ( i ) ;
		}
	}
	for ( auto i : mul )
	{
		ll x = 0 ;
		if ( b % i != 0 )
		{
			x = ( b / i + 1 ) * i - b ;
		}
		ans = min ( ans , ( a + x ) * ( b + x ) / gcd ( a - b , b + x ) ) ;		
	}
	cout << ans << '\n' ;
}

int main ( )
{
	ios :: sync_with_stdio ( false ) ;
	cin . tie ( nullptr ) ;
	freopen ( "chord.in" , "r" , stdin ) ;
	freopen ( "chord.out" , "w" , stdout ) ;
	int c , T = 1 ;
	cin >> c >> T ;
	while ( T -- )
	{
		solve ( ) ;
	}
	return 0 ;
}

