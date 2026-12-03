#include <bits/stdc++.h>
using namespace std;
#define int long long
int q,c;
int a,b;
int ans;
bool check ( int x )
{
	for ( int i = 2;i * i <= x;i++ )
	{
		if ( x % i == 0 )
			return 0;
	}
	return x >= 2;
}
void slove()
{
	cin >> a >> b;
	if ( a < b )
		swap ( a,b );
	ans = a * b / __gcd ( a,b );
	int q = a - b;
	if ( q > 1000000 )
	{
		if ( check ( q ) )
		{
			int w = a / q;
			if ( w * q == a )
			{
				cout << a * b / __gcd ( a,b ) << endl;
				return;
			}
			int x = q * ( w + 1 ) - a;
			int aa = a + x,bb = b + x;
			cout << aa * bb / __gcd ( aa,bb ) << endl;
			return;
		}
	}
	for ( int x = 0;x <= q;x++ )
	{
		int aa = a + x,bb = b + x;
		ans = min ( ans,aa * bb / __gcd ( aa,bb ) );
	}
	cout << ans << endl;
}
signed main()
{
	freopen ( "chord.in","r",stdin );
	freopen ( "chord.out","w",stdout );
	cin >> c >> q;
	while ( q-- )
		slove();
}