#include <bits/stdc++.h>
using namespace std;
#define int long long
int cc,t;
int n,p;
int c [ 10005 ],a [ 10005 ];
int MOD = 1e9 + 7;
int ans;
map <int,bool> mp;
int g ( int x )
{
	int pos = 0;
	while ( x )
	{
		pos += x % ( n + 1 );
		x /= ( n + 1 );
	}
	return pos;
}
int hh [ 10005 ];
int v [ 10005 ];
void dfs ( int u )
{
	mp [ u ] = 1;
	ans += c [ g ( u ) ];
	ans %= MOD;
	for ( int x = 1;x <= n;x++ )
	{
		for ( int l = 1;l <= x;l++ )
		{
			for ( int r = x;r <= n;r++ )
			{
				int uu = u,pos = 0;
				memset ( v,0,sizeof v );
				while ( uu )
				{
					v [ pos++ ] = uu % ( n + 1 );
					uu /= ( n + 1 ); 
				}
				int p = 0;
				for ( int i = 1;i <= n;i++)
				{
					if ( i >= l && i <= r )
						p += hh [ i - 1 ] * x;
					else
						p += v [ i - 1 ] * hh [ i - 1 ];
				}
				if ( mp [ p ] )
					continue;
				dfs ( p );
			}
		}
	}
}
void slove()
{
	mp.clear();
	ans = 0;
	cin >> n >> p;
	c [ 0 ] = hh [ 0 ] = 1;
	for ( int i = 1;i <= n * n;i++ )
		c [ i ] = c [ i - 1 ] * p % MOD;
	for ( int i = 1;i <= n;i++)
		hh [ i ] = hh [ i - 1 ] * ( n + 1 );
	int d = 0;
	for ( int i = 1;i <= n;i++ )
		cin >> a [ i ],d += a [ i ] * hh [ i - 1 ];
	dfs ( d );
	cout << ans % MOD << endl;
}
signed main()
{
	freopen ( "bird.in","r",stdin );
	freopen ( "bird.out","w",stdout );
	cin >> cc >> t;
	while ( t-- )
		slove();
}