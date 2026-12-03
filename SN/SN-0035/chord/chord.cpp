#include <bits/stdc++.h>
#define il inline
#define int long long

using namespace std;

bool Beg;
namespace Zctf1088 {
namespace IO {
	const int bufsz = 1 << 20;
	char ibuf[bufsz], *p1 = ibuf, *p2 = ibuf;
	#define getchar() (p1 == p2 && (p2 = (p1 = ibuf) + fread(ibuf, 1, bufsz, stdin), p1 == p2) ? EOF : *p1++)
	il int read() {
		int x = 0; char ch = getchar(); bool t = 0;
		while (ch < '0' || ch > '9') {t ^= ch == '-'; ch = getchar();}
		while (ch >= '0' && ch <= '9') {x = (x << 1) + (x << 3) + (ch ^ 48); ch = getchar();}
		return t ? -x : x;
	}
	char obuf[bufsz], *p3 = obuf, stk[50];
	#define flush() (fwrite(obuf, 1, p3 - obuf, stdout), p3 = obuf)
	#define putchar(ch) (p3 == obuf + bufsz && flush(), *p3++ = (ch))
	il void write(int x, bool t = 0) {
		int top = 0;
		x < 0 ? putchar('-'), x = -x : 0;
		do {stk[++top] = x % 10 | 48; x /= 10;} while (x);
		while (top) putchar(stk[top--]);
		t ? putchar(' ') : putchar('\n');
	}
	struct FL {
		~FL() {flush();}
	} fl;
}
using IO::read; using IO::write;
const int INF = 0x3f3f3f3f3f3f3f3f;
const int N = 1e5 + 10;
int C, a, b;
int p[N], c[N], tot, ans;
il int gcd(int n, int m) {
	return m == 0 ? n : gcd(m, n % m);
}
il int lcm(int n, int m) {
	return n * m / gcd(n, m);
}
il void dfs(int x, int num) {
	if (x > tot) {
		int a1 = (a + num - 1) / num * num;
		int b1 = a1 + b - a;
//		cout << " Ans " << num << ": " << a1 << " " << b1 << "  " << lcm(a1, b1) << "\n";
		ans = min(ans, lcm(a1, b1));
		return;
	}
	for (int i = 0; i <= c[x]; i++) {
		dfs(x + 1, num);
		num *= p[x];
	}
}
il int solve() {
	a = read(), b = read();
	if (a > b) swap(a, b);
	int x = b - a;
	tot = 0;
	int y = x;
	for (int i = 2; i * i <= x; i++) {
		if (y % i == 0) {
			p[++tot] = i;
			c[tot] = 0;
			while (y % i == 0) {
				y /= i;
				c[tot]++;
			}
		}
	}
	if (y > 1) {
		p[++tot] = y;
		c[tot] = 1;
	}
	ans = INF;
//	cout << "AB " << a << " " << b << ":\n";
	dfs(1, 1);
	write(ans);
	return 0;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
//	freopen("chord6.in", "r", stdin);
//	freopen("mine.out", "w", stdout);
//	system("fc chord6.ans mine.out"); return 0;
	C = read(); int qq = read();
	while (qq--) solve();
	return 0;
}}
bool End;
il void Usd() {cerr << "\nUse: " << (&Beg - &End) / 1024.0 / 1024.0 << "MB " << (double)clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";}
signed main() {
	Zctf1088::main();
//	Usd();
	return 0;
}
