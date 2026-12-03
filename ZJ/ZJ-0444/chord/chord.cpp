#include <bits/stdc++.h>
#define int long long

using namespace std;

inline int read();
void write(int);
void writeln(int);

int c, T, a, b, g;
int lcm(int a, int b) { return a * b / __gcd(a, b); }
void solve() {
	a = read(), b = read(); if(a < b) swap(a, b);
	g = __gcd(a, b);
	if(a % b == 0) printf("%lld\n", a);
	else if(a - b == 1) printf("%lld\n", a * b);
	else if(g == 1) {
		int x = a / b, ans = 5e18;
		for(int n = 2; n <= x; n++) {
			if((a - b) % (n - 1) == 0) ans = min(ans, (a - b) / (n - 1));
		}
		printf("%lld\n", a - b + ans);
	}
	else {
		int ans = 5e18, xx;
		for(int x = 0; x <= 1e5; x++) {
			int v = lcm(a + x, b + x);
			if(v < ans) ans = v, xx = x;
		}
//		printf("x:%lld ", xx);
		printf("%lld\n", ans);
	}
}

/*
0 1
999990000 1000000000

99999000000000
*/
signed main() {
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	c = read(), T = read();
	while(T--) solve();
	
	return 0;
}

inline int read() {
	int res = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') f = (ch == '-' ? -1 : f), ch = getchar();
	while(ch >= '0' && ch <= '9') res = (res << 1) + (res << 3) + (ch ^ 48), ch = getchar();
	return res * f;
}

void write(int x) {
	if(x < 0) putchar('-'), x = -x;
	static int sta[35];
	int top = 0;
	do { sta[top++] = x % 10, x /= 10; } while(x);
	while(top) putchar(sta[--top] ^ 48);
}

void writeln(int x) {
	write(x);
	putchar('\n');
}
