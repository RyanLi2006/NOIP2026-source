#include <bits/stdc++.h>
#define ll long long
#define N 1000005
using namespace std ;

int c , T , n , Q ;
ll a[N] , ti , now ;
int x[N] ;
int main() {

	ios :: sync_with_stdio(false) ;
	cin.tie(0) , cout.tie(0) ;

	freopen("brave.in" , "r" , stdin) ;
	freopen("brave.out" , "w" , stdout) ;
	cin >> c >> T ;
	while(T--) {
	//	if(T < 99995)break ;
		cin >> n >> Q ;
		x[0] = -2e9 ;
		for(int i = 1 ; i <= n ; i++)cin >> a[i] ;
		for(int i = 1 ; i <= n ; i++)cin >> x[i] ;
		while(Q--) {
			int y ; cin >> now >> y >> ti ;
			int pos = lower_bound(x + 1 , x + 1 + n , y) - x ;
			int L = pos - 1 , R = pos ;
			ti -= x[pos] - y ; int op = 1 ;
			int cnt = 0 ;
		//	cout << x[pos] << ' ' << y << '\n' ;
		//	cout << ti << '\n' ;
		//	cout << now << " " << a[pos] << '\n' ;
			while(ti >= 0 && pos > 0 && pos <= n) {
				
				if(now >= a[pos]) {
					cnt = 0 ;
					now += a[pos] ;
					ti -= abs(x[pos + op] - x[pos]) ;
					pos += op ;
				//	cout << pos << '\n' ;
				}
				else {
					op = -op ;
					if(op == -1) {
						if(L < 1)break ;
						ti -= x[pos] - x[L] ;
						R = pos ;
					//	cout << R << ' ' << x[pos] - x[L] << ' '
					//	<< ti << '\n' ;
						pos = L ;
					}
					else {
						if(R > n)break ;
						ti -= x[R] - x[pos] ;
						L = pos ;
						pos = R ;
					}
				}
				if(now < a[L] && now < a[R]) {
					cnt++ ;
					if(cnt > 3)break ;
				}
			//	cout << ti << ' ' << pos << '\n' ;
			}
			cout << now << " \n"[Q==0] ;
		}
	//	cout << " \n"[Q != 0] ;
	}
	return 0 ;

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


0 1 
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1 
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
