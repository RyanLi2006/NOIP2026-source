//brave
#include <cstdio>
#include <algorithm>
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
int luogu_uid = 1089218, _;
#define N 500005
#define ll long long
int n, q;
ll a[N], s[N], xx[N];
/* segment tree start */
#define ls (pos << 1)
#define rs (pos << 1 | 1)
ll mx[N << 2], mx_[N << 2];
void pushup(int pos) {mx[pos] = max_(mx[ls], mx[rs]); mx_[pos] = max_(mx_[ls], mx_[rs]);}
void build_(int pos, int l, int r) {
	if (l == r) {mx[pos] = a[l] - s[l - 1]; mx_[pos] = a[l] + s[l]; return;}
	int mid = (l + r) >> 1;
	build_(ls, l, mid); build_(rs, mid + 1, r);
	pushup(pos);
}
int query_r(int pos, int l, int r, int x, int y, ll d) {
	if (l == r) return mx[pos] > d ? l : -1;
	if (x <= l && r <= y) {
		int mid = (l + r) >> 1;
		return mx[ls] > d ? query_r(ls, l, mid, x, y, d) : query_r(rs, mid + 1, r, x, y, d);
	} int mid = (l + r) >> 1;
	if (mid >= x && mid < y) {
		int ans = query_r(ls, l, mid, x, y, d);
		return ans == -1 ? query_r(rs, mid + 1, r, x, y, d) : ans;
	} return mid >= x ? query_r(ls, l, mid, x, y, d) : query_r(rs, mid + 1, r, x, y, d);
}
int query_l(int pos, int l, int r, int x, int y, ll d) {
	if (l == r) return mx_[pos] > d ? l : -1;
	if (x <= l && r <= y) {
		int mid = (l + r) >> 1;
		return mx_[rs] > d ? query_l(rs, mid + 1, r, x, y, d) : query_l(ls, l, mid, x, y, d);
	} int mid = (l + r) >> 1;
	if (mid >= x && mid < y) {
		int ans = query_l(rs, mid + 1, r, x, y, d);
		return ans == -1 ? query_l(ls, l, mid, x, y, d) : ans;
	} return mid >= x ? query_l(ls, l, mid, x, y, d) : query_l(rs, mid + 1, r, x, y, d);
}
#undef ls
#undef rs
/* segment tree end   */
int id_l, id_r;
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	luogu_uid = read<int>(); _ = read<int>(); for (int ___ = 1; ___ <= _; ___++) {
		n = read<int>(); q = read<int>();
		for (int i = 1; i <= n; i++) s[i] = s[i - 1] + (a[i] = read<ll>());
		for (int i = 1; i <= n; i++) xx[i] = read<ll>();
		/*if (___ == 222) {
		printf("%d %d\n", n, q);
		for (int i = 1; i <= n; i++) printf("%lld%c", a[i], " \n"[i == n]);
		for (int i = 1; i <= n; i++) printf("%lld%c", xx[i], " \n"[i == n]);
		}*/
		build_(1, 1, n); while (q--) {
			ll b, y, r; b = read<ll>(); y = read<ll>(); r = read<ll>();
			/*if (___ == 222) {
			printf("%lld %lld %lld\n", b, y, r);
			}*/
			int i = lower_bound(xx + 1, xx + n + 1, y) - xx - 1;
			id_l = i; id_r = i + 1;
			/*if (___ == 222) {
			printf("(%d, %d)\n", i, i + 1);
			}*/
			ll pos = y; int num = 0;
			while (true) {
				if (id_r == n + 1) break;
				int j = query_r(1, 1, n, id_r, n, b - s[id_l]);
				/*if (___ == 222) {
				printf("%d\n", j);
				}*/
				if (j == id_r && (++num) >= 2) break;
				if (j == -1 || r < xx[j] - pos) {
					id_r = max_(id_r, (int)(upper_bound(xx + 1, xx + n + 1, pos + r) - xx));
					break;
				} id_r = j; r -= xx[j] - pos; pos = xx[j];
				/*if (___ == 222) {
				printf("(%d, %d)\n", id_l, id_r);
				}*/
				if (id_l == 0) break;
				j = query_l(1, 1, n, 1, id_l, b + s[id_r - 1]);
				/*if (___ == 222) {
				printf("%d\n", j);
				}*/
				if (j == id_l && (++num) >= 2) break;
				if (j == -1 || r < pos - xx[j]) {
					id_l = min_(id_l, (int)(lower_bound(xx + 1, xx + n + 1, pos - r) - xx - 1));
					break;
				} id_l = j; r -= pos - xx[j]; pos = xx[j];
				/*if (___ == 222) {
				printf("(%d, %d)\n", id_l, id_r);
				}*/
			} /*if (___ == 222) */write(b + s[id_r - 1] - s[id_l], " \n"[q == 0]);
		}
	}
	
	return fl();
}
} int main() {return SegTreap::main();}
