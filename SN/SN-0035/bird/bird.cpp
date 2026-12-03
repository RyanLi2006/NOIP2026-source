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
const int MOD = 1e9 + 7;
const int N = 5e3 + 10;
int C, n, V, a[N];
namespace Solve1 {
	int cnt[N], p[N];
	int t[1000005], tmp[N];
	il void dfs(int st) {
		if (t[st]) return;
		t[st] = 1;
//		cerr << "D " << st << "\n";
		int sum = 0;
		for (int x = st; x; x /= 10) 
			sum += (x % 10);
		cnt[sum]++;
		for (int c = 1; c <= n; c++) {
			for (int l = 1; l <= c; l++) {
				for (int r = c; r <= n; r++) {
					for (int i = 1, x = st; i <= n; i++, x /= 10) 
						a[i] = x % 10;
					for (int i = l; i <= r; i++) a[i] = c;
					int st1 = 0;
					for (int i = n; i >= 1; i--) 
						st1 = st1 * 10 + a[i];
					dfs(st1);
				}
			}
		}
	}
	il int solve() {
		p[0] = 1;
		for (int i = 1; i <= n; i++) 
			p[i] = p[i - 1] * 10;
		int st = 0;
		for (int i = n; i >= 1; i--) 
			st = st * 10 + a[i];
		memset(t, 0, sizeof(t));
		memset(cnt, 0, sizeof(cnt));
		dfs(st);
		int ans = 0;
		int num = 1;
		for (int i = 0; i <= n * n; i++) {
			ans = (ans + num * cnt[i] % MOD) % MOD;
			num = num * V % MOD;
		}
		write(ans);
		return 0;
	}
}
//int f[17][17][17][17];
//il void add(int &x, int y) {
//	x = x + y >= MOD ? x + y - MOD : x + y;
//}
il int solve() {
	n = read(), V = read();
	for (int i = 1; i <= n; i++) a[i] = read();
//	if (n <= 6) 
	return Solve1::solve();
//	for (int i = 1; i <= n; i++) for (int j = 1; j <= n; j++) 
//		for (int x = 0; x <= n; x++) for (int y = 0; y <= n; y++) f[i][j][x][y] = 0;
//	for (int i = 1; i <= n; i++) {
//		f[i][i][0][0] = 1;
//		f[i][i][i][i] = 1;
//		
//	}
//	for (int len = 2; len <= n; len++) {
//		for (int l = 1; l + len - 1 <= n; l++) {
//			int r = l + len - 1;
//			for (int k = l; k < r; k++) {
//				
//				
//			}
//		}
//	}
	
	
	return 0;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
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
