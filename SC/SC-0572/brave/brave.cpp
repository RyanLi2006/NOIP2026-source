#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int q,n;
int ans;
int a [ 500005 ],x [ 500005 ];
int w [ 500005 ];
int sum [ 500005 ];
int bp [ 500005 ];
int lp,rp;
void slove()
{
	cin >> n >> q;
	for ( int i = 1;i <= n;i++ )
		cin >> a [ i ];
	for ( int i = 1;i <= n;i++ )
		cin >> x [ i ],sum [ i ] = sum [ i - 1 ] + a [ i ];
	for ( int i = 1;i <= n;i++ )
		bp [ i ] = a [ i ] - sum [ i - 1 ];
	for ( int i = 1;i <= n;i++ )
		bp [ i ] = max ( bp [ i ],bp [ i - 1 ] );
	while ( q-- )
	{
		int b,y,r;
		cin >> b >> y >> r;
		if ( y < x [ 1 ] )
		{
			int f = 1,g = n,pos = 0;
			while ( f <= g )
			{
				int mid = ( f + g ) / 2;
				if ( b >= bp [ mid ] && r >= ( x [ mid ] - y ) )
					pos = mid,f = mid + 1;
				else
					g = mid - 1;
			}
			cout << b + sum [ pos ] << ' ';
			continue;
		}
		int op = 1;
		for ( int i = 1;i <= n;i++ )
			w [ i ] = 1;
		lp = 0,rp = 0;
		while ( r )
		{
			if ( rp > 3 && lp > 3 )
				break;
			int f = 1,g = n,pos = -1;
			while ( f <= g )
			{
				int mid = ( f + g ) / 2;
				if ( op == 1 )
				{
					if ( x [ mid ] > y )
						pos = mid,g = mid - 1;
					else
						f = mid + 1;
				}
				else
				{
					if ( x [ mid ] < y )
						pos = mid,f = mid + 1;
					else
						g = mid - 1;
				}
			}
			if ( pos == -1 )
				break;
			r -= abs ( y - x [ pos ] );
			if ( r < 0 )
				break;
			if ( w [ pos ] == 0 )
				continue;
			if ( b < a [ pos ] )
			{
				if ( op == 1 )
					rp++;
				else
					lp++;
				op = -op;
				continue;
			}
			b += a [ pos ];
			y = x [ pos ];
			w [ pos ] = 0;
			lp = 0,rp = 0;
		}
		cout << b << ' ';
	}
	cout << endl;
}
signed main()
{
	ios::sync_with_stdio ( 0 );
	cin.tie ( 0 );
	freopen ( "brave.in","r",stdin );
	freopen ( "brave.out","w",stdout );
	cin >> c >> t;
	while ( t-- )
		slove();
}