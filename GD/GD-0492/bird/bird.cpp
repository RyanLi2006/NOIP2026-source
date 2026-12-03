#include <bits/stdc++.h>
#define ll long long
#define N 200005
using namespace std ;
const int mod = 1e9 + 7 ;
int n , p ;
ll ans = 0 ;
int a[N] , b[N] ;
bool vis[N] ;
int qpow(int a , ll b) {
	int ret = 1 ;
	while(b) {
		if(b & 1)ret = 1ll * ret * a % mod ;
		a = 1ll * a * a % mod ;
		b >>= 1 ; 
	}
	return ret ;
}
void check() {
	int flag = true , L = 0 , lmx = 0 ;
	ll sum = 0 ;
	for(int i = 1 ; i <= n ; i++) {
		sum += b[i] ;
		for(int j = i + 1 ; j <= n ; j++) {
			if(i >= b[j] && b[i] >= j) {
			//	if(b[1] == 2 && b[2] == 2)cout << 11111<<'\n';
				if(!vis[i] || !vis[j]) {
					if(!vis[i] && !vis[j])continue ;
					if(!vis[i] && b[j] <= i && b[j] != b[i]) {
						flag = false ;
					}
					else if(!vis[j] && b[i] >= j && b[j] != b[i]) {
						flag = false ;
					}
				}
				else flag = false ; 
			}
		}
	}
	if(flag) {
//		for(int i = 1 ; i <= n ; i++) {
//			cout << b[i] << ' ' ;
//		}
//		cout << '\n' ;
//		for(int i = 1 ; i <= n ; i++)cout << vis[i] << ' ' ;
//		cout << '\n' ;
		ans = (ans + qpow(p , sum)) % mod ; 
	}
}
/*
0 1
3 1
2 1 0
*/
void dfs(int pos) {
	if(pos > n) {
		check() ;
		return ;
	} 
	if(a[pos] == 0) {
		b[pos] = 0 ; vis[pos] = false ;
		dfs(pos + 1) ;
	}
	for(int i = 1 ; i <= n ; i++) {
		if(a[pos] == i) {
			vis[pos] = false ;
			b[pos] = i ;
			dfs(pos + 1) ;
		}
		else {
			vis[pos] = true ;
			b[pos] = i ;
			dfs(pos + 1) ;
		}
	}
}
int c , T ;
int main() {

	ios :: sync_with_stdio(false) ;
	cin.tie(0) , cout.tie(0) ;

	freopen("bird.in" , "r" , stdin) ;
	freopen("bird.out" , "w" , stdout) ;
	cin >> c >> T ;
	while(T--) {
		cin >> n >> p ; ans = 0 ;
		for(int i = 1 ; i <= n ; i++) cin >> a[i] ;
	//	cout << "-------\n" ;
		dfs(1) ;
		cout << ans << '\n' ;
	}
	return 0 ;

}
/*
0 1
2 2
1 2

0 1
3 1
2 1 0

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
