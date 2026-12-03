#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 1e6 + 100 , mod = 1e9 + 7 , inf = 1e18;
const double eps = 1e-6;
inline int read() {
	int x = 0 , f = 1;
	char ch = getchar();
	while(ch > '9' || ch < '0') {
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9') {
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}
inline void write(int x) {
	if(x < 0) x = -x , putchar('-');
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}
inline void writek(int x) {
	write(x);
	putchar(' ');
}
inline void writeh(int x) {
	write(x);
	putchar('\n');
}
int c , T , a , b , top;
inline int gcd(int a , int b) {
	return !b ? a : gcd(b , a % b);
}
inline int check(int x) {
	int l = (a + x - 1) / x * x , r = (b + x - 1) / x * x;
	return l * r / gcd(l , r);
}
inline void work() {
	a = read() , b = read();
	if(a > b) swap(a , b);
	if(a == b) return writeh(a);
	if(b % a == 0) return writeh(b);
	int x = b - a , ans = a * b / gcd(a , b);
	for(int i = 1; i * i <= x; ++i) {
		if(x % i == 0) {
			ans = min(ans , check(i));
			ans = min(ans , check(x / i));
		}
	}
	writeh(ans);
}
signed main () {
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	c = read() , T = read();
	while(T--) work();
	return 0;
}