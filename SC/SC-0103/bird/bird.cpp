#include <iostream>
#include <cmath>

#define N 5010 
typedef long long LL ;
using namespace std ;

int c , T , n , p , a[N] , b[N] ;
LL ans = 0 ;

inline bool check(int *b) {
	for(int i = 1 ; i <= n ; ++i) {
		if(a[i] != b[i]) {
			if(b[i] > i) {
				for(int j = i+1 ; j <= n ; ++j) {
					if(b[j] < j) return false ;
				}
			}
		}
	}
	return true ;
}
inline void dfs(int k , int sum) {    //必须要确保序列合法 
	if(k == n+1) {
		if(check(b)) {
			ans += pow(p , sum);
		}
		return ;
	}
	for(int i = 1 ; i <= n ; ++i) {
		b[k] = i ;
		dfs(k+1 , sum+i) ;
	}
	if(a[k] == 0) {
		b[k] = 0 ;
		dfs(k+1 , sum) ;
	} 
	return ;
}

int main() {
	freopen("bird.in" , "r" , stdin) ;
	freopen("bird.out" , "w" , stdout) ;
	ios::sync_with_stdio(0) ;
	cin.tie(0) , cout.tie(0) ;
	cin >> c >> T ;
	while(T --) {
		cin >> n >> p ; ans = 0 ;
		for(int i = 1 ; i <= n ; ++i) cin >> a[i] ;
		dfs(1 , 0) ;
		cout << ans << '\n' ;
	}
	return 0 ;
}