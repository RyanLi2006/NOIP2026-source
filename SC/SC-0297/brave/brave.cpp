#include <algorithm>
#include <iostream>
#include <cstring>
using namespace std;
typedef long long ll;
namespace io {
	const int S = 1 << 20;
	char buf[S], *p1, *p2;
	#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, S, stdin), p1 == p2) ? EOF : *p1++)
	inline ll read() {
		ll res = 0, f = 1;
		char ch = gc();
		while (!isdigit(ch)) { if (ch == '-') f = -1; ch = gc(); }
		while (isdigit(ch)) res = (res << 3) + (res << 1) + (ch ^ 48), ch = gc();
		return res * f;
	}
	inline void print(ll x) {
		if (x < 0) x = -x, putchar('-');
		if (x > 9) print(x / 10);
		putchar(x % 10 ^ 48);
	}
}
using namespace io;
const int N = 5e5 + 5;
int c, t, n, q, y;
int a[N], x[N], defeat[N];
ll b, r;
void init() {
	memset(defeat, 0, sizeof(defeat));
}
void run(bool tag) {
	int f = 1, p[2] = {};
	int pos = upper_bound(x + 1, x + n + 1, y) - x;
	if (pos > n) return;
	p[1] = pos, p[0] = pos - 1;
	while (r > 0) {
		if (abs(x[pos] - y) > r) return;
		r -= abs(x[pos] - y), y = x[pos];
		if (b >= a[pos]) {
			b += a[pos];
			defeat[pos] = 0;
			if (f && ++p[f] > n) return;
			else if (!f && --p[f] < 1) return;
		} else {
			if (tag || defeat[pos]) return;
			defeat[pos] = 1;
			f = !f;
		}
		pos = p[f];
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
 c = read(), t = read();
	while (t--) {
		n = read(), q = read();
		for (int i = 1; i <= n; i++) a[i] = read();
		for (int i = 1; i <= n; i++) x[i] = read();
		while (q--) {
			b = read(), y = read(), r = read();
			if (c >= 15 && c <= 17) run(1);
			else init(), run(0);
			print(b);
			if (q) putchar(' ');
		}
		puts("");
	}
	return 0;
}
