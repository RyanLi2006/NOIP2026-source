#include <bits/stdc++.h>
#define ll long long 
#define N 500005
using namespace std ;

int op , T ;
ll a , b ;
int get(int a , int b) {
	if(b == 0)return a ;
	return get(b , a % b) ;
}
ll tp1 , tp2 ;
ll q[N] , len ;
int main() {
	
	ios :: sync_with_stdio(false) ;
	cin.tie(0) , cout.tie(0) ;
	
	freopen("chord.in" , "r" , stdin) ;
	freopen("chord.out" ,"w" , stdout) ;
	cin >> op >> T ;
	while(T--) {
		len = 0 ; 
		cin >> a >> b ;
		if(a < b)swap(a , b) ;
		if(a % b == 0) {
			cout << a << '\n' ;
			continue ;
		}
		ll c = a - b ;
		ll sq = sqrt(a - b) ;
		for(int i = 1 ; i <= sq ; i++) {
			if(c % i == 0) {
				q[++len] = i , q[++len] = c/i ;
			}
		}
		ll ans = 3e18 ;
		for(int i = 1 ; i <= len ; i++) {
			ll num = b / q[i] + (b % q[i] != 0) ;
			ll x = q[i] * num - b ;
			ll tp1 = x + b , tp2 = x + a ;
			ans = min(ans , tp1 * tp2 / q[i]) ;
		}
		cout << ans << '\n' ;
	}
	return 0 ; 
	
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

0 3
1000000000 1
398999 1198999
900000001 999999991

*/
