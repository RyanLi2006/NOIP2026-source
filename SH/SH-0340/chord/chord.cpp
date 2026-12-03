#include<bits/stdc++.h>
using namespace std;
#define int long long
int a , b , t , c , ans ;
int gcd(int a , int b) {
	if (a <= b) return a ;
	else return gcd(b,a-b) ;
}
//rp ++ plz 
bool vis[100010] = {0} ;
signed main() {
	freopen("chord.in","r",stdin) ;
	freopen("chord.out","w",stdout) ;
	cin >> c >> t ;
	for (int i = 2 ; i <= (int)1e5 ; i ++ ) {
		bool flag = true ;
		if (vis[i]) continue ;
		for (int j = 2 ; j * j <= i ; j ++ ) {
			if (i % j == 0) {
				flag = false ;
				vis[i] = 1 ;
				break ;
			}
		}
		if (flag) {
			for (int j = i ; j <= (int)1e5 ; j += i ) {
				vis[j] = 1 ;
			}
		}
	}
	while (t -- ) {
		cin >> a >> b ;
		if (a == b) cout << a << endl ; 
		else {
			int d = abs(a - b) ;
			if (d == 1) {
				cout << a*b << endl ;
				continue;
			}
			int m = min(a,b) ;
			int x ;
			if (m > d) {
				if (m - (m/d)*d > 0) x = ((m/d)+1)*d - m ;  
				else x = 0 ;
			}
			else {
				if (c >= 16 && c <= 18) x = d - m ;
				if (d <= (int)1e5 && !vis[d]) x = d - m ;
				else for (int i = d / m ; i > 0 ; i -- ) {
					if (d % i == 0) {
						x = d / i - m ;
						break ;
					}
				}	
			}
			int ma = max(a,b) + x ; 
			int mi = min(a,b) + x ;
			int e = gcd(ma,mi) ;
			
			cout << ma/e*mi << endl ;
		}
	}
	return 0 ;
}
