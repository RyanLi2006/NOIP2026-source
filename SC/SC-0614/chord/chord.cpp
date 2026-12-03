#include<bits/stdc++.h>
#define int long long
using namespace std ;
const int INF = 1e18 ;
int A , B ;

int f(int g) {
	int r = B % g ;
	int n = B / g + (r == 0 ? 0 : 1) ;
	int m = n + (A - B) / g ;
	return m * n * g / __gcd(m , n) ; 
}

void solve() {
	cin >> A >> B ;
	if(A < B) {
		swap(A , B) ;
	} 
	int up = A - B , ans = A * B / __gcd(A , B) ;
	for(int i = 1 ; i * i <= up ; ++ i) {
		if(up % i == 0) {
			ans = min(ans , f(i)) ;
			ans = min(ans , f(up / i)) ;
		}
	}
	cout << ans <<'\n' ;
}

signed main() {
	freopen("chord.in" , "r" , stdin) ;
	freopen("chord.out" , "w" , stdout) ;
	
	ios_base::sync_with_stdio(0) ;
	cin.tie(0) , cout.tie(0) ;
	
	int c , T ;
	cin >> c >> T ;
	while(T --) {
		solve() ;
	}
	return 0 ;
}