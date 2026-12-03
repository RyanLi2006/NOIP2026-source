#include <iostream>
#include <cmath>

typedef long long LL ;
using namespace std ;

int c , t ;
LL a , b , d , ans ;

inline int gcd(int x , int y) {
	if(y == 0) return x ;
	else return gcd(y , x%y) ; 
}
//要使lcm更小 必须使gcd更大 且a-b恒定不变 

int main() {
	freopen("chord.in" , "r" , stdin) ;
	freopen("chord.out" , "w" , stdout) ;
	ios::sync_with_stdio(0) ;
	cin.tie(0) , cout.tie(0) ;
	cin >> c >> t ;
	while(t --) {
		cin >> a >> b ;
		if(a < b) swap(a , b) ;
		if(a%b == 0) {
			cout << a << '\n' ;
			continue ;
		}
		if(a-b == 1) {
			cout << a*b << '\n' ;
			continue ;
		} 
		if(c == 16 || c == 17 || c == 18) {
			LL d = a-b ;
			if(b < d) {
				cout << a+(d-b) << '\n' ;
				continue ;
			}
			for(int i = 1 ; ; ++i) {
				LL lcm = d*i ;
				if(lcm%a == 0 && lcm%b == 0) {
					cout << lcm << '\n' ;
					break ;
				}
			}
			continue ;
		}
		ans = a*b/gcd(a , b) ;
		for(int x = 1 ; x <= a-b ; ++x) {
			LL na = a+x , nb = b+x ;
			LL res = na*nb/gcd(na , nb) ;
//			cout << x << ' ' << res << '\n' ;
			ans = min(ans , res) ;
		}
		cout << ans << '\n' ;
	}
	return 0 ;
} 