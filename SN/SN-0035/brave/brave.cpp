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
	il void wrt() {putchar('\n');}
	struct FL {
		~FL() {flush();}
	} fl;
}
using IO::read; using IO::write; using IO::wrt;
const int N = 5e5 + 10;
int C, n, qq, p[N], a[N];
namespace Solve1 {
	int vis[N];
	il int solve() {
		while (qq--) {
			int b = read(), y = read(), tim = read();
			for (int i = 1; i <= n; i++) vis[i] = 0;
			int r = upper_bound(p + 1, p + 1 + n, y) - p;
			int l = r - 1;
			int z = 0;
//			cout << "Q " << b << " " << y << " " << tim << "\n";
			while (tim > 0 && (l >= 1 || r <= n)) {
//				cout << " q " << z << "  " << b << " " << y << " " << tim << "  " << l << " " << r << "\n";
				if (z == 0) {
					if (r > n || p[r] - y > tim) break;
					tim -= (p[r] - y);
					y = p[r];
					if (b >= a[r]) {
						b += a[r];
						r++;
					} else {
						if (vis[r]) break;
						vis[r] = 1;
						z ^= 1;
					}
				} else {
					if (l < 1 || y - p[l] > tim) break;
					tim -= (y - p[l]);
					y = p[l];
					if (b >= a[l]) {
						b += a[l];
						l--;
					} else {
						if (vis[l]) break;
						vis[l] = 1;
						z ^= 1;
					}
				}
//				cout << "   " << z << "  " << b << " " << y << " " << tim << "  " << l << " " << r << "\n";
			}
			write(b, 1);
		}
		wrt();
		return 0;
	}
}
//namespace Solve3 {
//	struct nodeq {
//		int b, y, tim, id;
//		il bool operator < (const nodeq & c) const {
//			return b < c.b;
//		}
//	} q[N];
//	int s[N];
//	int ans[N];
//	il int solve() {
//		for (int i = 1; i <= qq; i++) {
//			int b = read(), y = read(), tim = read();
//			q[i] = {b, y, tim, i};
//		}
//		for (int i = 1; i <= n; i++) 
//			s[i] = s[i - 1] + a[i];
//		sort(q + 1, q + 1 + qq);
//		int r = upper_bound(p + 1, p + 1 + n, q[1].y) - p;
//		int l = r - 1;
//		int z = 0, b = 0;
//		for (int i = 1; i <= qq; i++) {
//			b -= q[i - 1].b + q[i].b;
//			while (l >= 1 || r <= n) {
//				if (z == 0) {
//					if (r > n) break;
//					y = p[r];
//					if (b >= a[r]) {
//						b += a[r];
//						r++;
//					} else {
//						if (vis[r] == i) break;
//						vis[r] = i;
//						z ^= 1;
//					}
//				} else {
//					if (l < 1) break;
//					y = p[l];
//					if (b >= a[l]) {
//						b += a[l];
//						l--;
//					} else {
//						if (vis[l] == i) break;
//						vis[l] = i;
//						z ^= 1;
//					}
//				}
//			}
//			
//		}
//		for (int i = 1; i <= qq; i++) 
//			write(ans[i], i != qq);
//		return 0;
//	}
//}
namespace Solve2 {
	struct nodeq {
		int b, y, tim, id;
		il bool operator < (const nodeq & c) const {
			return b < c.b;
		}
	} q[N];
	int s[N];
	int ans[N];
	il int solve() {
		for (int i = 1; i <= qq; i++) {
			int b = read(), y = read(), tim = read();
			q[i] = {b, y, tim, i};
		}
		for (int i = 1; i <= n; i++) 
			s[i] = s[i - 1] + a[i];
		sort(q + 1, q + 1 + qq);
		int k = 1;
		for (int i = 1; i <= qq; i++) {
			while (k <= n && q[i].b + s[k - 1] >= a[k]) k++;
//			cout << "! " << q[i].b << " " << k << " : " << s[k - 1] << " " << a[k] << "\n";
			int j = upper_bound(p + 1, p + 1 + n, q[i].y + q[i].tim) - p - 1;
//			cout << "Q " << i << "  " << q[i].b << " " << q[i].y << " " << q[i].tim << " : " << k << " " << j << "\n";
			ans[q[i].id] = q[i].b + s[min(k - 1, j)];
		}
		for (int i = 1; i <= qq; i++) 
			write(ans[i], i != qq);
		return 0;
	}
}
il int solve() {
	n = read(), qq = read();
	for (int i = 1; i <= n; i++) a[i] = read();
	for (int i = 1; i <= n; i++) p[i] = read();
	if (n <= 2000 && qq <= 2000) return Solve1::solve();
//	if (15 <= C && C <= 17) 
	return Solve2::solve();
//	return Solve3::solve();
	
	return 0;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
//	freopen("brave7.in", "r", stdin);
//	freopen("mine.out", "w", stdout);
//	system("fc /w brave7.ans mine.out"); return 0;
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
/*
15 1
5 1
2 8 3 6 5
-4 -2 -1 -1 4
7 -7 6

*/
