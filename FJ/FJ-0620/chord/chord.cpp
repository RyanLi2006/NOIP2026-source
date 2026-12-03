#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf = 5e18; 
inline int read() {
	int f = 1, x = 0; char c = getchar();
	while(c < '0' || c > '9') {
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = (x << 3) + (x << 1) + (int)(c - '0');
		c = getchar();
	} return f * x;
}
int gcd(int _x, int _y) {
	if(_y == 0) return _x;
	else return gcd(_y, _x % _y);
}
void solve1() {
	int a = read(), b = read(); if(a < b) swap(a, b);
	int ans = inf;
	for(int x = 0;x <= a - b;x++){
		int g = gcd(a + x, b + x);
		ans = min(ans, (a + x) * (b + x) / g);
	}
	cout << ans << "\n";
	return;
}
void solve2() {
	int a = read(), b = read();
	cout << a * b << "\n";
	return;
}
void solve3() {
	int a = read(), b = read(); if(a < b) swap(a, b);
	int m = a - b; int ans = a * b / gcd(a, b);
	for(int i = 1;i <= (int)sqrt(m);i++) {
		if(m % i == 0) {
//			while(lm % i == 0) lm /= i;
			int xhxx = i - a % i; 
			ans = min(ans, (a + xhxx) * (b + xhxx) / gcd(a + xhxx, b + xhxx));
			xhxx = (m / i) - a % (m / i); 
			ans = min(ans, (a + xhxx) * (b + xhxx) / gcd(a + xhxx, b + xhxx));
		}
	} cout << ans << "\n";
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c = read(), t = read();
	if(1 <= c && c <= 9) while(t--) solve1();
	if(13 <= c && c <= 15) while(t--) solve1();
	if(10 <= c && c <= 12) while(t--) solve2();
	if(16 <= c && c <= 20 || c == 0) while(t--) solve3();
	return 0;
}
/*
1 8
5 11
9 9
8 3
3 8
4 13
1 1
1000 1
999 1000
13 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
1 4
3 8
8 3
4 11
63 1000000000
*/

