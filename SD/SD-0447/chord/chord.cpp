#include<bits/stdc++.h>
#define int long long 
using namespace std; 
const int inf = 5e18; 
int a, b; 
int z[10] = {2, 5, 7, 13, 17, 19, 23, 29, 31}; 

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

inline void solve1() {
	cin >> a >> b; 
	if(a > b) swap(a, b); 
	if(a == b) {
		cout << a << '\n'; 
		return; 
	}
	int res = lcm(a, b); 
	int up = res; 
	for(int x = 1; b + x <= up; x++) {
		res = min(res, lcm(a + x, b + x)); 
	}
	cout << res << '\n'; 
}
inline void solve2() {
	cin >> a >> b; 
	cout << a * b << '\n'; 
}
inline void solve3() {
	cin >> a >> b; 
	if(a > b) swap(a, b); 
	if(b % a == 0) {
		cout << a << '\n'; 
		return; 
	}
	int d = abs(a - b); 
	if(d < a) {
		for(int x = 0; x <= 11000; x++) {
			if((a + x) % d == 0) {
				cout << lcm(a + x, b + x) << '\n'; 
				return; 
			}
		}
	} else {
		for(int x = 0; a + x <= d; x++) {
			if(d % (a + x) == 0) {
				cout << lcm(a + x, b + x) << '\n'; 
				return; 
			}
		}
	}
}
inline void solve4() {
	cin >> a >> b; 
	if(a > b) swap(a, b); 
	int d = abs(a - b); 
	if(a == b) {
		cout << a << '\n'; 
		return; 
	}
	if(b % a == 0) {
		cout << b << '\n'; 
		return; 
	} else {
		if(d < a) {
			int x = (a / d + 1) * d - a; 
			cout << lcm(a + x, b + x) << '\n'; 
			return; 
		} else {
			int x = d - a; 
			cout << lcm(a + x, b + x) << '\n'; 
			return; 
		}
	}
}
inline void solve() {
	cin >> a >> b; 
	if(a > b) swap(a, b); 
	int d = abs(a - b); 
	if(b % a == 0) {
		cout << b << '\n'; 
		return; 
	}
	if(d < a) {
		int L = a / d + 1; 
		int x = d * L - a; 
		cout << lcm(a + x, b + x) << '\n'; 
	} else {
		int x; 
		int res = lcm(a, b); 
		for(int i = 0; i < 9; i++) {
			if(z[i] > a && d % z[i] == 0) {
				x = z[i] - a; 
				res = min(res, lcm(a + x, b + x)); 
			}
		}
		cout << res << '\n'; 
	}
}

signed main() {
	freopen("chord.in", "r", stdin); 
	freopen("chord.out", "w", stdout); 
	ios :: sync_with_stdio(false); cin.tie(0); 
	int c, T; cin >> c >> T; 
	while(T --) {
		if(c >= 1 && c <= 9) solve1(); 
		if(c >= 10 && c <= 12) solve2(); 
		if(c >= 13 && c <= 15) solve3(); 
		if(c >= 16 && c <= 18) solve4(); 
		else solve4(); 
	}
	
	
	return 0; 
}
