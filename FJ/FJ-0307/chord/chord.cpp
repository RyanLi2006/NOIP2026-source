#include <bits/stdc++.h>
using namespace std;
#define int long long
int read() {
	int sgn =0, ch = getchar(), ret = 0;
	if (ch == EOF) {
		return 0;
	}
	while(!isdigit(ch)) sgn |= ch == '-', ch = getchar();
	while(isdigit(ch)) ret = ret * 10 + ch - '0', ch = getchar();
	return sgn ? -ret : ret;
}
void write(int x) {
	if (x < 0) {
		putchar('-');
		x = -x;
	}
	if (x > 9) {
		write(x / 10);
	}
	putchar(char(x % 10 + '0'));
}
int n, m;
int gcd(int a, int b) {
	return b == 0 ? a : gcd(b, a % b);
}
int lcm(int a, int b) {
	return a / gcd(a, b) * b;
}
signed main() {
	// clock_t st = clock();
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c = read(), t = read();
	while(t--) {
		int a = read(), b = read();
		if (a == b) {
			write(a);
			putchar('\n');
			continue;
		}
		if (b < a) {
			swap(a, b);
		}
		
		if (b - a == 1) {
			// 1 or prime
			write(lcm(a, b));
			putchar('\n');
			continue;
		}
		
		if (a <= 1000 && b <= 1000) {
			int x = lcm(a, b);
			for (int i = 1; i <= lcm(a, b); ++i) {
				x = min(x, lcm(b+i, a+i));
			}
			// logn才行 
			write(x);
			putchar('\n'); 
			continue;
		}			
		
		int x = lcm(a, b);
		for (int i = 1; i <= 100000000; ++i) {
			x = min(x, lcm(b+i, a+i));
		}
		// logn才行 
		write(x);
		putchar('\n');
		
	} 
	return 0;
}
