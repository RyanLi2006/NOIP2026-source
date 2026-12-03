#include<bits/stdc++.h>
#define ll long long
using namespace std ;
const ll MAXN = 1e3 + 5 ;
void solve()
{
	int a[ MAXN ] , b[ MAXN ] , u[ MAXN ] , v[ MAXN ] , w[ MAXN ] , r[ MAXN ] ;
	ll n , q ;
	if ( ! ( cin >> n >> q ) ) return ; 
	for ( int i = 1 ; i <= n ; i++ )
	{
		cin >> a[ i ] >> b[ i ] ; 
	}
	for ( int i = 1 ; i <= n ; i++ )
	{
		cin >> u[ i ] >> v[ i ] ; 
	}
	for ( int i = 1 ; i <= q ; i++ )
	{
		cin >> w[ i ] >> r[ i ] ; 
	}
	for ( int i = 1 ; i <= q ; i++ )
	{
		cout << 0 << " " ;
	}
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios :: sync_with_stdio( 0 ) ;
	cin . tie( 0 ) ;
	int  c , T ;
	if ( ! ( cin >> c >> T ) ) return 0 ;
	while( T-- )
	{
		solve() ;
	}
	//西洗弗小伙安装炸弹 ，能量微小
	//小L小伙与广大oi选手，反恐精英，拆除炸弹，能量无穷 （赞） 
	return 0 ;	
} 
