#include <bits/stdc++.h>
#define il inline
#define int long long

using namespace std;

const int N = 2e5 + 5;
const int Inf = 1e18;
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

int a, b;
int ans;

il void work(int k) {
	int _a = (a - 1) / k + 1; _a *= k;
	int x = _a - a;
	int res = (a + x) / k * (b + x);
	chkmin(ans, res);
}

il void solve() {
	fin >> a >> b;
	if(a == b) {
		fout << a << '\n'; return ;
	}
	if(a > b) swap(a, b);
	int c = b - a; ans = Inf;
	for(int i = 1; i * i <= c; i++) {
		if(c % i == 0) {
			work(i);
			if(i * i != c) work(c / i);
		}
	}
	fout << ans << '\n';
}

il void main() {
	int Id, T; fin >> Id >> T;
	while(T--) solve();
}
}
il void File() {freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);}
bool End;
il void Usd() {cerr << (&Beg - &End) / 1024.0 / 1024.0 << "MB " << (double)clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";}
signed main() {
	File();
	My_Space::main();
	Usd();
	return 0;
}

