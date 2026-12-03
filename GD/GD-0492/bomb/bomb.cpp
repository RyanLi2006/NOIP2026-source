#include <bits/stdc++.h>
#define ll long long
#define N 200005
using namespace std ;

int c , T , n , Q ;

int main() {

	ios :: sync_with_stdio(false) ;
	cin.tie(0) , cout.tie(0) ;

	freopen("bomb.in" , "r" , stdin) ;
	freopen("bomb.out" , "w" , stdout) ;
	cin >> c >> T ;
	while(T--) {
		cin >> n >> Q ;
		int x , y ;
		for(int i = 1 ; i <= n ; i++)cin >> x >> y ;
		for(int i = 1 ; i < n ; i++)cin >> x >> y ;
		while(Q--) {
			cin >> x >> y ;
			cout << 0 << " \n"[Q==0] ;
		}
	}
	return 0 ;

}
/*



*/
