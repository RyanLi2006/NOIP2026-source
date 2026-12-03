#include <bits/stdc++.h>
#define int long long
#define rd read()
using namespace std;
int c, T, a, b;
int read() {
	int x = 0, f = 1; char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar(); 
	}
	return x * f;
}
void wt(int x) {
	if (x < 0) {
		x = -x;
		putchar('-');
	}
	if (x > 9) wt(x / 10);
	putchar(x % 10 + '0');
}
int lc(int x, int y) {
	return x * y / __gcd(x, y);
}
void solve() {
	a = rd; b = rd;
	if (a > b) swap(a, b);
	if (a == b) {
		wt(a);
		putchar('\n');
		return;
	}
	if (a == 1) {
		wt(b);
		putchar('\n');
		return;
	}
	if (!(b % a)) {
		wt(b);
		putchar('\n');
		return;
	}
	int x = a, y = b;
	int g = b - a;
	a--;
	a %= g;
	a = g - 1 - a;
	int ans= lc(x + a, y + a);
	wt(ans);
	putchar('\n');
	return;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = rd; T = rd;
	while (T--) solve();
}
