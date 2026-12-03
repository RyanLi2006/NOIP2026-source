#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;

#define int long long
#define N 500005
#define mod 1000000007

int arr[N], mp[10000005], ans, crr[N];
int ksm( int a, int x )
{
	if ( x == 0 ) return 1;
	int k = a, res = a;
	x --;
	for ( ; x; x >>= 1, k = k * k % mod )
	{
		if ( x & 1 ) res = res * k % mod;
	}
	return res;
}
int n = 0, p = 0;
void dfs( int x, int s )
{
//	cout << x << " " << s << endl;
	int num = 0, sum = 0;
	int brr[15];
	for ( int i = 1; i <= n; i ++ ) num = num * 10 + arr[i], sum += arr[i];
//	cout << num << endl;
	if ( !mp[num] ) ans += ksm( p, sum ) % mod, ans %= mod,  mp[num] = 1;
	for ( int i = 1; i <= n; i ++ ) brr[i] = arr[i];
	if ( x == n + 1 ) return;
	dfs( x+1, s+1 );
	for ( int i = 1; i <= crr[x]; i ++ )
	{
		for ( int j = crr[x]; j <= n; j ++ )
		{
			for ( int k = i; k <= j; k ++ )
			{
				arr[k] = crr[x];
			}
			dfs( x + 1, s + 1 );
			for ( int i = 1; i <= n; i ++ ) arr[i] = brr[i];
		}
	}
}
signed main()
{
	freopen( "bird.in", "r", stdin );
	freopen( "bird.out", "w", stdout );
	ios::sync_with_stdio( false );
	cin.tie( 0 );
	int c = 0, t = 0;
	cin >> c >> t;
	while( t -- )
	{
		cin >> n >> p;
		for ( int i = 1; i <= n; i ++ ) cin >> arr[i], crr[i] = i;
		ans = 0;
		do 
		{
			dfs( 1, 0 );
		}while( next_permutation( crr+1, crr+1+n ) );
		memset( mp, 0, sizeof( mp ) );
		cout << ans << endl;
	}
	return 0;
}
