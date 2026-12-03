# include <bits/stdc++.h>
using namespace std ;

using ll = long long ;
using ull = unsigned long long ;
const int INF = 1e9 ;
const int MOD = 1e9 + 7 ;
const double EPS = 1e-9 ;
const int MAXN = 2e5 + 7 ;

int a [ MAXN ] , b [ MAXN ] ;
void solve ( )
{
	int n , q ;
	cin >> n >> q ;
	for ( int i = 1 ; i <= n ; ++ i )
	{
		cin >> a [ i ] >> b [ i ] ;
	}
	for ( int i = 1 ; i < n ; ++ i )
	{
		int u , v ;
		cin >> u >> v ; 
	}
	while ( q -- )
	{
		int w , r ;
		cin >> w >> r ;
		cout << 0 << ' ' ;
	}
	cout << '\n' ;
}

int main ( )
{
	ios :: sync_with_stdio ( false ) ;
	cin . tie ( nullptr ) ;
	freopen ( "bomb.in" , "r" , stdin ) ;
	freopen ( "bomb.out" , "w" , stdout ) ;
	int c , T = 1 ;
	cin >> c >> T ;
	while ( T -- )
	{
		solve ( ) ;
	}
	return 0 ;
}

