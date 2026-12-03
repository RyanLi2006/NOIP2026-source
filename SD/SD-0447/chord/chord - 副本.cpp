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
	int d = abs(a - b); 
	if(d == 1) {
		cout << a * b << '\n'; 
		return; 
	}
	if(d == 0) {
		cout << a << '\n'; 
		return; 
	}
	int res = inf; 
	for(int k = 1; k <= d / a; k++) {
		if(d % k == 0) {
			int x = d / k - a; 
			if(x >= 0) {
				res = min(res, lcm(a + x, b + x)); 
			}
		}
	}
	cout << res << '\n'; 
}

signed main() {
	freopen("chord.in", "r", stdin); 
	// freopen("chord.out", "w", stdout); 
	// ios :: sync_with_stdio(false); cin.tie(0); 
	int c, T; cin >> c >> T; 
	while(T --) {
		solve(); 
	}
	
	
	return 0; 
}
