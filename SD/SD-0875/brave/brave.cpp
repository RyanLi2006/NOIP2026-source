# include <bits/stdc++.h>
using namespace std ;

using ll = long long ;
using ull = unsigned long long ;
const ll INF = 1e18 ;
const int MOD = 1e9 + 7 ;
const double EPS = 1e-9 ;
const int MAXN = 5e5 + 7 ;

ll a [ MAXN ] , x [ MAXN ] ;
ll pre_max [ MAXN ] , pre_sum [ MAXN ] ;
void solve ( int c )
{
	ll n , q ;
	cin >> n >> q ;
	for ( int i = 1 ; i <= n ; ++ i )
	{
		cin >> a [ i ] ;
	}
	for ( int i = 1 ; i <= n ; ++ i )
	{
		cin >> x [ i ] ;
	}
	if ( c >= 15 && c <= 17 )
	{
		for ( int i = 0 ; i <= n ; ++ i )
		{
			pre_sum [ i ] = pre_max [ i ] = 0 ;
		}
		for ( int i = 1 ; i <= n ; ++ i )
		{
			pre_sum [ i ] = pre_sum [ i - 1 ] + a [ i ] ;
			pre_max [ i ] = max ( pre_max [ i - 1 ] , a [ i ] - pre_sum [ i - 1 ] ) ;
		}
		while ( q -- )
		{
			ll b , cur , t ;
			cin >> b >> cur >> t ;
			ll right = cur + t ;
			ll l = 1 , r = n , idx = 0 ;
			while ( l <= r )
			{
				ll mid = ( l + r ) >> 1 ;
				if ( x [ mid ] <= right )
				{
					idx = mid ;
					l = mid + 1 ;
				}
				else
				{
					r = mid - 1 ;
				}
			}
			l = 1 , r = idx ;
			ll pos = 0 ;
			while ( l <= r )
			{
				ll mid = ( l + r ) >> 1 ;
				if ( b >= pre_max [ mid ] )
				{
					pos = mid ;
					l = mid + 1 ;
				}
				else
				{
					r = mid - 1 ;
				}
			}
			cout << b + pre_sum [ pos ] << ' ' ;
		}
	}
	else
	{
		x [ 0 ] = x [ n + 1 ] = INF ;
		while ( q -- )
		{
			ll b , cur , t ;
			cin >> b >> cur >> t ;
			ll l = 1 , r = n , idx = 0 ;
			while ( l <= r )
			{
				ll mid = ( l + r ) >> 1 ;
				if ( x [ mid ] < cur )
				{
					l = mid + 1 ;
					idx = mid ;
				}
				else
				{
					r = mid - 1 ;
				}
			}
			ll left = idx , right = idx + 1 ;
			bool toward = 1 ;
			ll CNT = n , cnt = n , flag = 0 ; 
			while ( t >= abs ( cur - x [ ( toward ? right : left ) ] ) )
			{
				if ( flag == 2 )
				{
					if ( cnt == CNT )
					{
						break ;
					}
					flag = 0 ;
					CNT = cnt ;
				}
				if ( toward )
				{
					t -= x [ right ] - cur ;
					cur = x [ right ] ;
					if ( b >= a [ right ] )
					{
						b += a [ right ] ;
						++ right ;
						-- cnt ;
					}
					else
					{
						toward = 0 ;
					}
				}
				else
				{
					t -= cur - x [ left ] ;
					cur = x [ left ] ;
					if ( b >= a [ left ] )
					{
						b += a [ left ] ;
						-- left ;
						-- cnt ;
					}
					else
					{
						toward = 1 ;
					}
				}
				++ flag ;
			}
			cout << b << ' ' ;
		}
	}
	cout << '\n' ;
}

int main ( )
{
	ios :: sync_with_stdio ( false ) ;
	cin . tie ( nullptr ) ;
	freopen ( "brave.in" , "r" , stdin ) ;
	freopen ( "brave.out" , "w" , stdout ) ;
	int c , T = 1 ;
	cin >> c >> T ;
	while ( T -- )
	{
		solve ( c ) ;
	}
	return 0 ;
}
