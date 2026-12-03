#include<bits/stdc++.h>
using namespace std;

#define gc getchar 
#define le ( u << 1 )
#define ri ( ( u << 1 ) | 1 )
#define mid ( ( l + r ) >> 1 ) 

typedef long long ll;
const int max_n = 5e5 + 7;
int c , t , n, q ;
ll a[ max_n ] , x[ max_n ] , b[ max_n ] , y[ max_n ] , s[ max_n ] , p[ 2 * max_n ] , val[ 2 * max_n ]; //离散化 
inline ll re(){
 	ll num = 0 , f = 1 ; char x = gc();
	while( x != '-' && !isdigit( x ) ) x = gc();
	if( x == '-' ) f = -1 , x = gc();
	while( isdigit(x) ) num = ( num << 3 ) + ( num << 1 ) + x - '0' , x = gc();
	return num * f; 
}

struct Segtree{
	ll real_mx , real_sum;
	ll cur_mx , cur_sum;
	ll left , right;//左右边界 
	int sign , id;//标记 
}tr[ 8 * max_n ];

//只是建树调用一次 
void push_up1( int u ){
	tr[u].real_mx = max( tr[le].real_mx ,tr[ri].real_mx );
	tr[u].real_sum = tr[le].real_sum + tr[ri].real_sum; 
	tr[u].left = tr[le].left , tr[u].right = tr[ri].right;  
}
void  build( int u , int l , int r ){
	if( l == r ){
		tr[u].real_sum = tr[u].real_mx = val[l];
		tr[u].left = tr[u].right = p[l] ;//管辖范围 
		tr[u].sign = 0; 
		return;
	}
	build( le , l , mid );
	build( ri , mid + 1 , r );
	push_up1( u );
} 

//然后是处理函数 
void push_up( int u ){
	tr[u].cur_mx = max( tr[le].cur_mx ,tr[ri].cur_mx );
	tr[u].cur_sum = tr[le].cur_sum + tr[ri].cur_sum; 
}
inline bool update_left( int u , int l , int r , int &x , ll &s1 , ll &b1 , int cnt ){
	
	if( cnt != tr[u].id ) //如果是新的一轮，那么要重置 
		tr[u].cur_mx = tr[u].real_mx , tr[u].cur_sum = tr[u].real_sum , tr[u].sign = 1 , tr[u].id = cnt;
	
//	if( s <= 0 )  return;
//	if( !sign ){//区间跑过了， 
//		s -= tr[u].right - p[ y ];
//	}
	
	if( x >= r ){//包含在区间里面 左边的已经处理完了 
		if( tr[u].cur_mx <= b1 && tr[u].right - p[x] <= s1  ){//可以横扫，剪枝 
			b1 += tr[u].cur_sum , s1 -= tr[u].right - p[x] , x = r;//直接跑到右边
			tr[u].cur_sum = tr[u].cur_mx = tr[u].sign = 0;//全部消灭掉了 
			return true;
		}else{
			bool tmp = update_left( le , l , mid , x , s1 , b1 , cnt );//不然只能先跑左子树 , 拿到新 b 或返回 
			if( tmp )
				return update_left( ri , mid + 1 , r , x , s1 , b1 , cnt );
		} 
		
	}
	bool ans = 1;
	if( x <= mid ) ans = update_left( le , l , mid , x  , s1 , b1 , cnt );
	if( x > mid ) ans = ans && update_left( ri , mid + 1 , r , x  , s1 , b1 , cnt ); 
	push_up( u );
	
	return ans;
}
inline bool update_right( int u , int l , int r , int &x , ll &s1 , ll &b1 , int cnt ){
	
	if( cnt != tr[u].id ) //如果是新的一轮，那么要重置 
		tr[u].cur_mx = tr[u].real_mx , tr[u].cur_sum = tr[u].real_sum , tr[u].sign = 1 , tr[u].id = cnt;
	
//	if( s <= 0 )  return;
//	if( !sign ){//区间跑过了， 
//		s -= tr[u].right - p[ y ];
//	}
	
	if( x <= l ){//包含在区间里面 左边的已经处理完了 
		if( tr[u].cur_mx <= b1 && p[x] - tr[u].left <= s1  ){//可以横扫，剪枝 
			b1 += tr[u].cur_sum , s1 -= p[x] - tr[u].left , x = l;//直接跑到右边
			tr[u].cur_sum = tr[u].cur_mx = tr[u].sign = 0;//全部消灭掉了 
			return true;
		}else{
			bool tmp = update_right( ri , mid + 1 , r , x , s1 , b1 , cnt );//不然只能先跑右子树 , 拿到新 b 或返回 
			if( tmp )
				return update_right( le , l , mid , x , s1 , b1 , cnt );
		} 
		
	}
	bool ans = 1;
	if( x > mid ) ans = update_right( ri , mid + 1 , r , x  , s1 , b1 , cnt ); 
	if( x <= mid ) ans = ans && update_right( le , l , mid , x  , s1 , b1 , cnt );
	push_up( u );
	
	return ans;
}

ll calc( ll b1 , int pos , ll s1 , int cnt ){
	
	bool rev = 0;// 0 right , 1 left
	 
	while( s1 != 0 ){
		if( rev == 0 )
			update_left( 1 , 1 , n , pos , s1 , b1 , cnt );
		else 
			update_right( 1 , 1 , n , pos , s1 , b1 , cnt );
		rev ^= 1;
	}	
	return b1;
}

inline void sol(){
	int cnt = 0;
	n = re() , q = re();
	for( int i = 1 ; i <= n ; i++ ) a[i] = re(); 
	for( int i = 1 ; i <= n ; i++ ) x[i] = re() , p[ ++cnt ] = x[i]; 
	
	build( 1 , 1 , n );
	
	for( int i = 1 ; i <= q ; i++ ){
		b[i] = re() , y[i] = re() , s[i] = re();
		p[ ++cnt ] = y[i];
	}
	//然后离散化
	sort( p + 1 , p + cnt + 1 );
//	for( int i = 1 ; i <= cnt ; i++ ) cout << p[ i ]<<" ";
	cout << endl;
	int tot = unique( p + 1 , p + cnt + 1 ) - p - 1;
	
	//然后对饮下标赋值
	for( int i = 1 ; i <= n ; i++ ){
		int cnt = lower_bound( p + 1 , p + tot + 1 , x[i] ) - p;
		val[ cnt ] = a[i];//赋值 
	} 
	
//	for( int i = 1 ; i <= tot ; i++ ){
//		cout << p[i] << " " << val[i] << endl; 
//	} 
//	 

	build( 1 , 1 , cnt );
	
	for( int i = 1 ; i <= q ; i++ ){
		ll b1 = b[i] , y1 = y[i] , s1 = s[i];
		int pos = lower_bound( p + 1 , p + tot + 1 , y[i] ) - p ;//找到他的位置
		printf( "%lld " , calc( b1 , pos , s1 , i ) ); 
	}
	
	printf( "\n" ); 
}

int main(){
	
	c = re() , t = re();
	while( t-- ) sol();
	 
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
/*
	考虑模拟 
	离散化处理坐标，然后对于每一轮的要求是快速找到下一个超过攻击力的目标
	对于后面的跑线段树 ， 找到第一个 ， 维护最大值和总和 ， 向右跑先更新左子树在跑右子树 
	找到最大的值 ， 如果打穿了就结束 
	
	然后要考虑怎么分离不同组别 ：线段树维护一个原来的值，调用时先回溯 
*/
