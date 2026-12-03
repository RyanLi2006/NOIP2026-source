#include<iostream>
#include<cmath>
using namespace std;

#define int long long
signed main()
{
	freopen( "chord.in", "r", stdin );
	freopen( "chord.out", "w", stdout );
	ios::sync_with_stdio( false );
	cin.tie( 0 );
	int c = 0, t = 0;
	cin >> c >> t;
	while( t -- )
	{
		int a, b;
		cin >> a >> b;
		if ( a > b ) swap( a, b );
		int num = b - a;
		if ( num == 0 )
		{
			cout << a << "\n";
			continue;
		}
		int ans = a * b;
		for ( int i = 1; i <= sqrt( num ); i ++ )
		{
			if ( num % i == 0 )
			{
				int pd = a / i;
				if ( a % i != 0 ) pd ++;
				ans = min( ans, pd * ( pd * i + num ) );
//				cerr << pd * i << " " << ans << "\n";
				pd = a / ( num / i );
				if ( a % ( num / i ) != 0 ) pd ++;
				ans = min( ans, pd * ( pd * ( num / i ) + num ) );
//				cerr << pd * ( num - i ) << " " << ans << "\n";
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
/*
0 1
1000000000 999999999
*/