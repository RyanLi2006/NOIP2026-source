#include<bits/stdc++.h>
using namespace std;

#define gc getchar 

typedef long long ll;
//数据
const int max_n = 5007 , mod = 1e9 + 7;
int c , t , n , p , a[ max_n ];  
//快读 
inline ll re(){
	ll num = 0 , f = 1 ; char x = gc();
	while( x != '-' && !isdigit( x ) ) x = gc();
	if( x == '-' ) f = -1 , x = gc();
	while( isdigit(x) ) num = ( num << 3 ) + ( num << 1 ) + x - '0' , x = gc();
	return num * f; 
}

inline void sol(){
	//Input
	n = re() , p = re();
	for( int i = 1 ; i <= n ; i++ ) a[i] = re();
	
}

int main(){
	
	c = re() , t = re();
	while( t-- ) sol;
	
}
//应是区间DP，但是不会打 
