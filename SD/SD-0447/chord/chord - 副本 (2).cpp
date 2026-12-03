#include<bits/stdc++.h>
#define int long long 
using namespace std; 
const int inf = 5e18; 
int a, b; 

inline int gcd(int x, int y){
	if(y == 0) return x; 
	while(x % y) {
		int t = y; 
		y = x % y; 
		x = t; 
	}
	return y; 
}
inline int lcm(int x, int y) {
	return x * y / gcd(x, y); 
}

inline void solve() {
	cin >> a >> b; 
	if(a > b) swap(a, b); 
	int res = lcm(a, b); 
	int d = abs(a - b); 
	// cout << d << '\n'; 
	int up = min(d, res); 
	int X = 0; 
	if(a < d) {
		for(int k = 2; k <= 100; k++) { 
			if(d % (k - 1) == 0 && d / (k - 1) >= a) {
				X = d / (k - 1) - a; 
			}
		}
	}
	for(int x = 0; a + x <= up; x++) {
		int chk = 0; 
		if(d < a) {
			chk = (a + x) % d; 
		} else {
			chk = d % (a + x); 
		}
		if(chk == 0) {
			int val = lcm(a + x, b + x); 
			if(val < res) {
				res = val; 
				X = x; 
			}
			// res = min(res, lcm(a + x, b + x)); 
			break; 
		}
	}
	cout << res << '\n'; 
	cout << "X : " << X << '\n'; 
	cout << a + X << ' ' << b + X << '\n'; 
}

signed main() {
	freopen("chord5.in", "r", stdin); 
	// freopen("chord.out", "w", stdout); 
	// ios :: sync_with_stdio(false); cin.tie(0); 
	int c, T; cin >> c >> T; 
	// solve(); 
	while(T --) {
		solve(); 
	}
	
	
	return 0; 
}
