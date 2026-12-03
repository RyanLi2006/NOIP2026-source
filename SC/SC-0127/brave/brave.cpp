#include<iostream>
using namespace std;

#define int long long
#define N 500005

int arr[N], pos[N];
signed main()
{
	freopen( "brave.in", "r", stdin );
	freopen( "brave.out", "w", stdout );
	ios::sync_with_stdio( false );
	cin.tie( 0 );
	int c = 0, t = 0;
	cin >> c >> t;
	while( t -- )
	{
		int n = 0, q = 0;
		cin >> n >> q;
		for ( int i = 1; i <= n; i ++ ) cin >> arr[i];
		for ( int i = 1; i <= n; i ++ ) cin >> pos[i];
		for ( int i = 1; i <= q; i ++ )
		{
			int x, y, rx;
			cin >> x >> y >> rx;
			int beg = lower_bound( pos+1, pos+1+n, y ) - pos;
			rx -= pos[beg] - y;
			if ( rx < 0 )
			{
				cout << x << " ";
				continue;
			}
			int l = beg - 1, r = beg, nowb = x, nowp = pos[beg];
			while ( 1 )
			{
				while( r <= n )
				{
					rx -= ( pos[r] - nowp ), nowp = pos[r];
					if ( rx < 0 ) break;
					if ( nowb >= arr[r] ) nowb += arr[r];
					else break;
					r ++;
				}
				if ( rx < 0 || r > n ) break;
				while ( l >= 1 )
				{
					rx -= ( nowp - pos[l] ), nowp = pos[l];
					if ( rx < 0 ) break;
					if ( nowb >= arr[l] ) nowb += arr[l];
					else break;
					l --;
				}
				if ( rx < 0 || l < 1 ) break;
				if ( arr[r] > nowb && arr[l] > nowb ) break;
			}
			cout << nowb << " ";
		}
		cout << "\n";
	}
	return 0;
}
/*
0 1
1000000000 999999999
*/