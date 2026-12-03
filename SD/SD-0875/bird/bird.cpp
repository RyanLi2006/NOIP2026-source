# include <bits/stdc++.h>
using namespace std ;

using ll = long long ;
using ull = unsigned long long ;
const int INF = 1e9 ;
const int MOD = 1e9 + 7 ;
const double EPS = 1e-9 ;
const int MAXN = 5e3 + 7 ;

ll n , p , a [ MAXN ] ;
map < string , bool > mp ;
ll power ( ll num , ll b )
{
	ll res = 1 ;
	while ( b )
	{
		if ( b & 1 )
		{
			res = res * num % MOD ;
		}
		num = num * num % MOD ;
		b >>= 1 ;
	}
	return res ;
}
ll bfs ( string str )
{
	queue < string > q ;
	q . push ( str ) ;
	mp [ str ] = 1 ;
	ll ans = 0 ;
	while ( ! q . empty ( ) ) 
	{
		str = q . front ( ) ;
		q . pop ( ) ;
		ll sum = 0 ;
		for ( int i = 0 ; i < n ; ++ i )
		{
			sum += str [ i ] - '0' ;
		}
		ans += power ( p , sum ) ;
		ans %= MOD ;
		for ( int l = 0 ; l < n ; ++ l )
		{
			for ( int r = l ; r < n ; ++ r )
			{
				for ( int k = l ; k <= r ; ++ k )
				{
					string str1 = str ;
					for ( int i = l ; i <= r ; ++ i )
					{
						str1 [ i ] = ( char ) ( k + '1' ) ; 
					}
					if ( ! mp [ str1 ] )
					{
						mp [ str1 ] = 1 ;
						q . push ( str1 ) ;
					}
				}
			}
		}
	}
	return ans ;
}
void solve ( )
{
	cin >> n >> p ;
	string str ;
	for ( int i = 1 ; i <= n ; ++ i )
	{
		cin >> a [ i ] ;
		str += ( char ) ( a [ i ] + '0' ) ;
	}
	cout << bfs ( str ) << '\n' ;
}

int main ( )
{
	ios :: sync_with_stdio ( false ) ;
	cin . tie ( nullptr ) ;
	freopen ( "bird.in" , "r" , stdin ) ;
	freopen ( "bird.out" , "w" , stdout ) ;
	int c , T = 1 ;
	cin >> c >> T ;
	while ( T -- )
	{
		solve ( ) ;
	}
	return 0 ;
}
