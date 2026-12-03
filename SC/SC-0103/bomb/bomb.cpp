#include <iostream>
#include <algorithm>

#define N 200010 
typedef long long LL ;
using namespace std ;

LL ans = 0 ;
int c , T , n , q , a[N] , b[N] , u , v , w , r ;

int main() {
	freopen("bomb.in" , "r" , stdin) ;
	freopen("bomb.out" , "w" , stdout) ;
	ios::sync_with_stdio(0) ;
	cin.tie(0) , cout.tie(0) ;
	cin >> c >> T ;
	while(T --) {
		cin >> n >> q ; ans = 0 ;
		for(int i = 1 ; i <= n ; ++i) {
			cin >> a[i] >> b[i] ;
			a[i] = min(a[i] , b[i]) ;
		}
		for(int i = 1 ; i < n ; ++i) cin >> u >> v ;
		sort(a+1 , a+1+n) ;
		while(q --) {
			cin >> w >> r ; ans = 0 ;
			for(int i = 1 ; i <= n-w-r ; ++i) {
				ans = max(ans , (LL)a[i]) ;
			}
			cout << ans << ' ' ;
		}
		cout << '\n' ;
	}
	return 0 ;
}