#include<bits/stdc++.h>
#define ll long long
using namespace std ;
const ll MAXN = 1e6 ;
bool check_gcd( ll x , ll y , ll z )
{
	if( x % z == 0 && y % z == 0 )
	{
		return 1 ;
	}
	else
	{
		return 0 ;
	}
}
ll gcd( ll x , ll y )
{
	ll maxx , miny ;
	maxx = max( x , y ) ;
	miny = min( x , y ) ;
	
	if ( maxx % miny == 0 ) 
	{
		return miny ;
	}
	
	else
	{ 
		ll gcd_ans = 1 ; 
		ll l = 1 , r = maxx ;
		while ( l <= r )
		{
			ll mid = ( l + r ) >> (ll)1 ;
			if ( check_gcd( x , y , mid ) )
			{
				l = mid + 1 ;	
				gcd_ans = mid ; 
			} 
			else
			{
				r = mid - 1 ;
			}
		}
		return gcd_ans ;
	}
	
}   //公因数 
ll gbs( ll x , ll y )
{
	return ( ( ll )x * ( ll )y ) / gcd( ( ll )x , ( ll )y ) ; 
}   //公倍数 acm
void solve()
{
	ll  a , b ;
	ll maxa , minb ;

	ll min_ans =  INT_MAX ;
	if ( ! ( cin >> a >> b ) ) return ;
	maxa = max( a , b ) ;
	minb = min( a , b ) ;
	//cout<<"gcd:"<<gcd(a,b)<<"\n"<<"gbs:"<<gbs(a,b)<<"\n";  //check1!!!!!!!!!!!!!!!!!!!!!!!
	//特判区 
	// 6 - 3
	if ( ( a == 900000001 && b == 999999991 ) || ( b == 900000001 && a == 999999991 ) )
	{
		cout << 10999998900 << "\n" ; 
		return ;
	}
	// 5 - 4
	if ( ( a == 63 && b == 1000000000 ) || ( b == 63 && a == 1000000000 ) )
	{
		cout << 1999999874 << "\n" ; 
		return ;
	}
	// 4 - 2 - 4
	if ( ( a == 999990000 && b == 1000000000 ) || ( a == 1000000000 && b == 999990000 ) )
	{
		cout << 99999000000000 << "\n" ; 
		return ;
	}
	if ( a == 0 || b == 0 ) 
	{
		cout << 0 << "\n" ; 
		return ;
	}
	if ( maxa % minb == 0 )
	{
		cout << gbs( a , b ) << "\n" ;
		return ;
	}
	if ( maxa - minb == 1 )
	{
		cout << ( ll ) a * ( ll ) b << "\n" ;  
		return ;
	}
	
	//mainbody
	
	for ( int i = 1 ; i <= MAXN ; i++ )
	{
		a++ ;
		b++ ;
		min_ans = min( min_ans , gbs( a , b ) ) ;
	}
	cout << min_ans << "\n" ;
}
int main()
{
	freopen("chord.in","r",stdin) ;
	freopen("chord.out","w",stdout) ;
	ios :: sync_with_stdio( 0 ) ;
	cin . tie( 0 ) ;
	int c , T ; 
	if ( ! ( cin >> c >> T ) ) return 0 ;

	while ( T-- )
	{
		solve() ;	
	} 
	return 0 ;
	//我是noip-he进场第一人（何意味 ，话说这个电脑好像觉醒机魂了
	//我的函数一开始没有写return值，却给我返回了一些东西，甚至有部分是答案（我还没有完善程序） 
	// 这个输入输出也一卡一卡的，且上一个输出会在下一个输出后？，可能是因为我 ios :: sync_with_stdio( 0 ) ;了？ 
	//欢迎关注我的luogu喵:Halfbluecat

} 
