//chord
#include <cstdio>
using namespace std;

//#define DEBUG

#ifndef DEBUG
char buf[1 << 21], *p1 = buf, *p2 = buf, buf_[1 << 21], *pp = buf_;
#define gc() ((p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 21, stdin), p1 == p2)) ? EOF : *p1++)
#define pc(c) (((pp - buf_ == (1 << 21)) ? (fwrite(buf_, 1, 1 << 21, stdout), pp = buf_) : pp), *pp++ = (c))
#define fl() (fwrite(buf_, 1, pp - buf_, stdout), pp = buf_, 0)
#else
#define gc() getchar()
#define pc(c) putchar(c)
#define fl() 0
#endif
template <typename T>
T read() {T x = 0; int f = 1, c = gc(); while (c < '0' || c > '9') {if (c == '-') f = -1; else if (c == EOF) return 0; c = gc();} while (c >= '0' && c <= '9') {x = (x << 1) + (x << 3) + (c ^ 48); c = gc();} return x * f;}
template <typename T>
void write(T x) {if (x < 0) {pc('-'); x = -x;} if (x > 9) write(x / 10); pc('0' + x % 10);}
template <typename T>
void writeln(T x) {write(x); pc('\n');}
template <typename T>
void write(T x, char c) {write(x); pc(c);}
template <typename T>
T min_(T x, T y) {return x < y ? x : y;}
template <typename T>
T max_(T x, T y) {return x < y ? y : x;}

namespace SegTreap {
#define ll long long
int luogu_uid = 1089218, _;
int a, b;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	luogu_uid = read<int>(); _ = read<int>(); while (_--) {
		a = read<int>(); b = read<int>();
		if (a == b) {
			writeln(a); continue;
		} int xx = (a < b ? b - a : a - b);
		ll ans = 0x7f7f7f7f7f7f7f7fLL;
		for (int d = 1; (ll)d * d <= xx; d++) if (xx % d == 0) {
			int x = (a + d - 1) / d * d;
			ans = min_(ans, (ll)x / d * (b - a + x));
			int d_ = xx / d;
			x = (a + d_ - 1) / d_ * d_;
			ans = min_(ans, (ll)x / d_ * (b - a + x));
		} writeln(ans);
	}
	
	return fl();
}
} int main() {return SegTreap::main();}
