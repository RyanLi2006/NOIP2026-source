#include <iostream>
#include <algorithm>
#include <cstring>

#define N 500010
typedef long long LL ;
using namespace std ;

//无需统计魔物状态 应为移除的魔物必然是连续段 

LL c , T , n , q , b , y , pos  ;    //上一个比这一怪物更大的怪物 
LL r , sum[N] , a[N] , x[N] ;

inline find_pos(int f) {
	int l = 1 , r = n ;
	while(l < r) {
		int mid = (l+r)>>1 ;
		if(x[mid] >= f) r = mid ;
		else l = mid+1 ; 
	}
	return (x[l] >= f)?l:-1 ;
}

int main() {
	freopen("brave.in" , "r" , stdin) ;
	freopen("brave.out" , "w" , stdout) ;
	ios::sync_with_stdio(0) ;
	cin.tie(0) , cout.tie(0) ;
	cin >> c >> T ;
	while(T --) {
		cin >> n >> q ;
		for(int i = 1 ; i <= n ; ++i) {
			cin >> a[i] ;
		} 
		for(int i = 1 ; i <= n ; ++i) cin >> x[i] ;
		while(q --) {
			cin >> b >> y >> r ;
			pos = find_pos(y) ;
			if(pos == -1) {    //超出数轴 
				cout << b << " " ;
				continue ;
			}
			int way = 1 , ll = pos-1 , rr = pos , fcnt = 0 ;    //1右 0左 摸到魔物就给 
			pos = rr , r -= x[pos]-y ;    //抵达y点 
			if(r < 0) {
				cout << b << " " ;
				continue ;
			}
			if(a[pos] <= b) {
				b += a[pos] ;
				fcnt = 0  , rr++ ;
				if(r == n+1) {
					cout << b << " " ;
					continue ;
				}
			}
			else way = 1-way , ++fcnt ;
			while(r > 0) {
				if(way == 1) {
					r -= x[rr]-x[pos] , pos = rr;
					if(r < 0) break ;
					if(a[rr] <= b) {
						b += a[rr] ;
						rr++ , fcnt = 0 ;
						if(rr > n) break ;	//超出边界 
					}	
					else way = 1-way , fcnt++ ;
				}
				if(way == 0) {
					r -= x[pos]-x[ll] , pos = ll ;
					if(r < 0) break ;
					if(a[ll] <= b) {
						b += a[ll] ;
						ll-- , fcnt = 0 ;
						if(ll < 1) break ;    
					}
					else way = 1-way , fcnt++ ;
				}
				if(fcnt == 2) break ;    //左右都不能进 
			} 
			cout << b << " " ;
		}
		cout << '\n' ;
	}
	return 0 ;
}