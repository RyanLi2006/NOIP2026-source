#include<bits/stdc++.h> 
#define qvq return 0
#define int long long
using namespace std ;

const int N = 1e6 + 10 ;

int a, b, ans ;

int check( int w )
{
	return ( a + w ) * ( b + w ) / __gcd( a + w, b + w ) ;
}

signed main()
{
	freopen( "chord.in", "r", stdin ) ;
	freopen( "chord.out", "w", stdout ) ;
	
	ios_base::sync_with_stdio( false ) ;
	cin.tie( nullptr ), cout.tie( nullptr ) ;
	
	int id, qwq ;	cin >> id >> qwq ;
	
	while( qwq-- )
	{
		cin >> a >> b ;
		
		if( a > b )	swap( a, b ) ;
		
		ans = a * b / __gcd( a, b ) ;
		
		for(int i=1; i*i<=b-a; i++)
			if( ( a - b ) % i == 0 )
				ans = min( ans, min( check( ( (-a) % i + i ) % i ),
						check( ( (-a) % ( ( b - a ) / i ) + ( ( b - a ) / i ) ) % ( ( b - a ) / i ) ) ) ) ;
		
		cout << ans << endl ;
	}
	
	qvq ;
}
//	olD_mOwOn :)