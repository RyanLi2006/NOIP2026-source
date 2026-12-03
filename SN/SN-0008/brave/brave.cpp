#include <bits/stdc++.h>
#define il inline
#define int long long

using namespace std;

const int N = 5e5 + 5;
const int Inf = 2e9;
template <typename T> il void chkmin(T &x, T y) {x = min(x, y);}
template <typename T> il void chkmax(T &x, T y) {x = max(x, y);}
bool Beg;
namespace My_Space {
struct IO {
	static const int Size = 1 << 21;
	char buf[Size], *p1, *p2; int st[105], Top;
	~IO() {clear();}
	il void clear() {fwrite(buf, 1, Top, stdout); Top = 0;}
	il char gc() {return p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, Size, stdin), p1 == p2) ? EOF : *p1++;}
	il void pc(const char c) {(Top == Size) && (clear(), 0); buf[Top++] = c;}
	template <typename T> il IO &operator >> (T &x) {
		x = 0; bool f = 0; char c = gc();
		while(!isdigit(c)) f |= (c == '-'), c = gc();
		while(isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48), c = gc();
		f ? x = -x : 0; return *this;
	}
	il IO &operator << (const char c) {pc(c); return *this;}
	template <typename T> il IO &operator << (T x) {
		if(x < 0) pc('-'), x = -x;
		do st[++st[0]] = x % 10, x /= 10; while(x);
		while(st[0]) pc('0' + st[st[0]--]);
		return *this;
	}
	il IO &operator << (const char *s) {for(int i = 0; s[i]; i++) pc(s[i]); return *this;}
}fin, fout;

int n, q, a[N], x[N], s[N];
int pre[31][N], nxt[31][N];

il void solve(int b, int pos, int tim) {//初始值 初始坐标 时间 
	int l = lower_bound(x + 1, x + n + 1, pos) - x, r = l - 1, o = 0;
	int k = __lg(b), ans = b, flg = 0;
	while(1) {
		if(o == 0) {
			int pr = nxt[k][r + 1];
			if(pr == n + 1 || x[pr] - pos > tim) {
				pr = upper_bound(x + 1, x + n + 1, pos + tim) - x - 1;
				if(pr > r) ans += s[pr] - s[r];
				break;
			}
			tim -= (x[pr] - pos);
			ans += s[pr - 1] - s[r]; pos = x[pr];
			if(ans >= a[pr]) {//可以吃下 
				r = pr; o = 0;
				k++; ans += a[pr];
				flg = 0;
			}
			else {//吃不下 
				r = pr - 1; o = 1;
				flg++;
			}
		}
		else {
			int pl = pre[k][l - 1];
			if(pl == 0 || pos - x[pl] > tim) {
				pl = lower_bound(x + 1, x + n + 1, pos - tim) - x;
				if(pl < l) ans += s[l - 1] - s[pl - 1];
				break;
			}
			tim -= (pos - x[pl]);
			ans += s[l - 1] - s[pl]; pos = x[pl];
			if(ans >= a[pl]) {
				l = pl; o = 1;
				k++; ans += a[pl];
				flg = 0;
			}
			else {
				l = pl + 1; o = 0;
				flg++;
			}
		}
		chkmin(k, 30ll);
		if(flg == 3) break; 
	}
	fout << ans << ' ';
}

il void solve() {
	a[0] = x[0] = s[0] = 0;
	a[n + 1] = x[n + 1] = s[n + 1] = 0;
	fin >> n >> q;
	for(int i = 1; i <= n; i++) fin >> a[i], s[i] = s[i - 1] + a[i];
	for(int i = 1; i <= n; i++) fin >> x[i];
	for(int k = 0; k <= 30; k++) {
		pre[k][0] = 0; nxt[k][n + 1] = n + 1;
		for(int i = 1; i <= n; i++) {
			if(a[i] >= (1 << k)) pre[k][i] = i;
			else pre[k][i] = pre[k][i - 1];
		}
		for(int i = n; i >= 1; i--) {
			if(a[i] >= (1 << k)) nxt[k][i] = i;
			else nxt[k][i] = nxt[k][i + 1];
		}
	}
	while(q--) {
		int b, y, r; fin >> b >> y >> r;
		solve(b, y, r);
	}
	fout << '\n';
}

il void main() {
	int Id, T; fin >> Id >> T;
	while(T--) solve();
}
}
il void File() {freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);}
bool End;
il void Usd() {cerr << (&Beg - &End) / 1024.0 / 1024.0 << "MB " << (double)clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";}
signed main() {
	File();
	My_Space::main();
	Usd();
	return 0;
}
