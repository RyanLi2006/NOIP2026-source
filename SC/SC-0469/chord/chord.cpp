#include<bits/stdc++.h>
#define int long long
using namespace std ;

int gcd(int i , int j) {
	if (!j)	return i ;
	return gcd(j , i % j) ;
}

void solve() {
	int a , b ;
	cin >> a >> b ;
	if (a > b) {
		swap(a , b) ;
	}
	
	if (a == b) {
		cout << a << "\n" ;
		return ;
	}
	
	int g = b - a ;
	
	vector<int> p ;
	for (int i = 1 ; i * i <= g ; i ++) {
		if (g % i == 0) {
			p.push_back(i) ;
			p.push_back(g / i) ;
		}
	}
	
	int ans = a * b ;
	for (auto e : p) {
		//a是e的倍数
		
		int da = (a + e - 1) / e * e ;
		ans = min(ans , da * (b + da - a) / gcd(da , b + da - a)) ;
	}
	
	cout << ans << "\n" ;
}

signed main() {
	freopen("chord.in" , "r" , stdin) ;
	freopen("chord.out" , "w" , stdout) ;
	
	ios::sync_with_stdio(0) ;
	cin.tie(0) ;
	cout.tie(0) ;
	
	int c , t ;
	cin >> c >> t ;
	while (t--) {
		solve() ;
	}
	
	return 0 ;
}