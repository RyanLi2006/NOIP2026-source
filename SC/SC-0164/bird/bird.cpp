#include<bits/stdc++.h> 
#define qvq return 0
#define int long long
using namespace std ;

const int N = 1e6 + 10, M = 5e3 + 10, mod = 1e9 + 7 ;

int clx( int x ) { return ( x % mod + mod )  % mod ; }

//int jc[N], jc_inv[N], inv[N] ;
//
//int C( int n, int m ) { return n >= m && m >= 0 ? jc[n] * jc_inv[m] % mod * jc_inv[n-m] % mod : 0 ; }

int qpow( int a, int b )
{
	int ret = 1 ;
	while( b )
	{
		if( b & 1 )	ret = ret * a % mod ;
		a = a * a % mod ;	b >>= 1 ;
	}
	return ret ;
}

int n, p, a[N], pp[N], sp[N], f[M][M][2] ;

signed main()
{
	freopen( "test.in", "r", stdin ) ;
	freopen( "test.out", "w", stdout ) ;
	
	ios_base::sync_with_stdio( false ) ;
	cin.tie( nullptr ), cout.tie( nullptr ) ;
	
//	jc[0] = jc[1] = jc_inv[0] = jc_inv[1] = inv[1] = 1 ;
//	
//	for(int i=2; i<N; i++)
//		jc[i] = jc[i-1] * i % mod,
//		inv[i] = clx( - mod / i * inv[mod%i] ),
//		jc_inv[i] = jc_inv[i-1] * inv[i] % mod ;
	
	int id, qwq ;	cin >> id >> qwq ;
	
	while( qwq-- )
	{
		int n, p ;	cin >> n >> p ;
		
		sp[0] = 1 ;	pp[0] = 1 ;
		
		for(int i=1; i<=n; i++)
			sp[i] = ( sp[i-1] * p + 1 ) % mod,
			pp[i] = pp[i-1] * p % mod, assert( pp[i] == qpow( p, i ) ) ;
	
		f[1][0][0] = p ;
		f[1][1][1] = 1 ;
		
		for(int i=2; i<=n; i++)
		{
			for(int j=0; j<i; j++)
			{
				f[i][j][0] = ( f[i-1][j][0] * clx( sp[i] - sp[max(j-1,0ll)] ) % mod
							  + f[i-1][j][1] * pp[i] % mod * clx( sp[i] - sp[j] ) % mod ) % mod ;
				f[i][j][1] = f[i-1][j][1] * clx( sp[i] - sp[j] ) % mod ;
				f[i][i][1] = clx( f[i][i][1] + f[i-1][j][0] + f[i-1][j][1] * clx( sp[n] - sp[i-1] ) % mod ) ;
			}
		}
		
		for(int i=1; i<=n; i++)	cin >> a[i] ;
		
		int ans = 0 ;
		
		for(int i=0; i<n; i++)
			ans = ( ans + f[n][i][0] ) % mod ;
		cout << ans << endl ;
	}
	
	qvq ;
}
//	olD_mOwOn :)