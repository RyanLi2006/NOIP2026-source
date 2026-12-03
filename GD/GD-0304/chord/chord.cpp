#include<bits/stdc++.h>
using namespace std;

#define gc getchar 

typedef long long ll;
//数据
int c , t ;
ll a , b ;
vector<ll> di;  
//快读 
inline ll re(){
	ll num = 0 , f = 1 ; char x = gc();
	while( x != '-' && !isdigit( x ) ) x = gc();
	if( x == '-' ) f = -1 , x = gc();
	while( isdigit(x) ) num = ( num << 3 ) + ( num << 1 ) + x - '0' , x = gc();
	return num * f; 
}

inline ll gcd( ll a , ll b ){
	if( b == 0 ) return a; 
	return gcd( b , a % b );
}

inline void sol(){
	//init
	di.clear();
	ll ans = 1e18 + 7;
	
	a = re() , b = re();
	if( a > b ) swap( a , b );
	
	// 法2 ： 找 a , b 关系
	ll k =  b - a ;
	if( a == b ) ans = b ;//特判 
	for( ll i = 1 ; i * i <= k ; i++ ){//找 k 所有因数 
		
		if( k % i == 0 ){// k 是 i 倍数
			di.emplace_back( i );
			if( i * i != k ) di.emplace_back( k / i );
		} 
	}
	
	//然后对于每一引因数找最小  lcm
	for( int i = 0 ; i < ( int )di.size() ; i++ ){
		ll d = di[i] , x = ( ( a - 1 ) / d + 1 ) * d ;
		ll g = gcd( x , x + k ) , val = x / g *( x + k );
		ans = min( ans , val );
//		cout << ans << " " ; 
	}
	 
	printf( "%lld\n" , ans );
}

int main(){
	
	freopen( "chord.in" , "r" , stdin );
	freopen( "chord.out" , "w" , stdout );
	
	c = re() , t = re();
	while( t-- ) sol();
	
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
